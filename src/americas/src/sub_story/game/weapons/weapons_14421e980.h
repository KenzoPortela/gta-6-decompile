#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14421eb60_32 s_14421e980_32

#define FD_SLOTS_class_1466459f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466459f0_vtbl { FD_SLOTS_class_1466459f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466459f0_vtbl) == 24, "");
#define FD_FIELDS_class_1466459f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint64_t f0x2c_64; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[4]; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[16]; \
            uint64_t f0x34_64; \
            uint8_t _pad1_0x3c[22]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[22]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_1466459f0 { union { struct class_1466459f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466459f0 
#ifdef __cplusplus
struct class_1465b7b90 * vf2(); struct class_1466459f0 * ctor(); struct class_1466459f0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466459f0) == 120, "");
struct s_14421e980_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14421e980_32) == 56, "");
#define s_14421eb60_0 class_1465b7b90

struct class_1465b7b90;

extern uint16_t g_14ab7a3c4;
extern uint8_t g_14ab7a3c6;
extern uint16_t g_14ab7a3cc;
extern uint8_t g_14ab7a3ce;

void sub_14421ebf0(int32_t a1, uint128_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
