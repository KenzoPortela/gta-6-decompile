#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015d030_0 s_140151590_0

#define FD_SLOTS_class_14650f510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14650f510_vtbl { FD_SLOTS_class_14650f510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f510_vtbl) == 40, "");
#define FD_FIELDS_class_14650f510 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[24]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[200]; \
            uint32_t f0x130_32; \
            uint8_t f0x134_8; \
            uint8_t _pad_0x135[3]; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[84]; \
            uint32_t f0x64_32; \
        }; \
    };
struct class_14650f510 { union { struct class_14650f510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f510 
#ifdef __cplusplus
struct class_14650f510 * ctor(); struct class_14650f510 * vf0(uint32_t a2); uint64_t vf1(); void sub_140999060(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f510) == 328, "");
#define s_14015d030_32 class_146628a10

struct s_140151590_0;
#define s_14501dc90_0 class_14650f510
struct class_14650f510;

extern uint64_t g_1499aae60;

uint64_t sub_14015d030(struct s_14015d030_0 *a1, uint32_t a2, struct s_14501dc90_0 *a3);

#ifdef __cplusplus
}
#endif
