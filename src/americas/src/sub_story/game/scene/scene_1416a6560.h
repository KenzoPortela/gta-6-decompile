#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463237d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463237d0_vtbl { FD_SLOTS_class_1463237d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463237d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463237d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[16]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_1463237d0 { union { struct class_1463237d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463237d0 
#ifdef __cplusplus
struct class_1463237d0 * ctor(); struct class_1463237d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463237d0) == 64, "");

struct class_1463237d0;

extern const uint8_t g_1463237d0[];


#ifdef __cplusplus
}
#endif
