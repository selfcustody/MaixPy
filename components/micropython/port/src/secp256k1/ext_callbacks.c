// Default libsecp256k1 callbacks, used with USE_EXTERNAL_DEFAULT_CALLBACKS.
// Based on https://github.com/diybitcoinhardware/secp256k1-embedded
// (commit 036f465), where both were empty. MIT licensed, see LICENSE.
//
// Neither one gives control back to the library: both raise a MicroPython
// exception, which unwinds to the Python caller.

#include "py/obj.h"
#include "py/runtime.h"

// An API call got an argument that breaks its contract. If this returned,
// the return value and the outputs of that call would be undefined.
void secp256k1_default_illegal_callback_fn(const char* str, void* data){
    (void)data;
    mp_raise_ValueError(str);
}

// An internal consistency check failed, such as the self test that runs when
// the context is created. After this the library must not go on.
void secp256k1_default_error_callback_fn(const char* str, void* data){
    (void)data;
    mp_raise_msg(&mp_type_RuntimeError, str);
}
