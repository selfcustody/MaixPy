// Default libsecp256k1 callbacks, used with USE_EXTERNAL_DEFAULT_CALLBACKS.
// Taken from https://github.com/diybitcoinhardware/secp256k1-embedded
// (commit 036f465). MIT licensed, see LICENSE.
void secp256k1_default_illegal_callback_fn(const char* str, void* data){}
void secp256k1_default_error_callback_fn(const char* str, void* data){}