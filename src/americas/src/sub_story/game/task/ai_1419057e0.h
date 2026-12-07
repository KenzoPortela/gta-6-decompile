#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419057e0_32 s_140003340_34

#define FD_SLOTS_class_1463255a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463255a0_vtbl { FD_SLOTS_class_1463255a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463255a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463255a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463255a0 { union { struct class_1463255a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463255a0 
#ifdef __cplusplus
int32_t vf1(void *a2); struct class_1463255a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463255a0) == 24, "");

struct class_1463255a0;


#ifdef __cplusplus
}
#endif
