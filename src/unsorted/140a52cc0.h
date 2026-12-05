#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a52cc0_32 s_140051d40_34
#define s_140a52cc0_33 s_14001cf20_0
#define s_140a52cc0_34 s_1400095e0_32

#define FD_SLOTS_class_1463a3e60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463a3e60_vtbl { FD_SLOTS_class_1463a3e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3e60_vtbl) == 40, "");
#define FD_FIELDS_class_1463a3e60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463a3e60 { union { struct class_1463a3e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3e60 
#ifdef __cplusplus
int32_t vf2(struct s_14004dc20_0 *a2); struct class_1463a3e60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3e60) == 16, "");

struct class_1463a3e60;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
