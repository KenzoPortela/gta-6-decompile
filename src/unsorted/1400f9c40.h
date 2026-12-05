#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f9c40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint32_t f0x26_32;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[1];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t f0x36_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[2];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint16_t f0x1c_16;
            uint8_t _pad1_0x1e[6];
            uint16_t f0x24_16;
            uint8_t _pad1_0x26[2];
            uint16_t f0x28_16;
            uint8_t _pad1_0x2a[2];
            uint64_t f0x2c_64;
            uint8_t _pad1_0x34[1];
            uint16_t f0x35_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9c40_0) == 55, "");
struct s_1400f9c40_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9c40_32) == 57, "");

struct s_1400f9c40_0;

extern uint64_t g_14926abd0;

void sub_1400f9c40(struct s_1400f9c40_0 *a1);

#ifdef __cplusplus
}
#endif
