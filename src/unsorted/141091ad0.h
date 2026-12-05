#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141091bb0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[28];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t _pad_0x82[110];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[47];
            uint8_t f0x123_8;
            uint8_t _pad_0x124[12];
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[40];
            uint8_t f0x160_8;
            uint8_t f0x161_8;
            uint8_t _pad_0x162[46];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint64_t f0x1b0_64;
            uint8_t _pad_0x1b8[16];
            uint64_t f0x1c8_64;
            uint8_t _pad_0x1d0[16];
            uint8_t f0x1e0_8;
            uint8_t _pad_0x1e1[1];
            uint8_t f0x1e2_8;
            uint8_t _pad_0x1e3[5];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
            uint8_t f0x1ec_8;
            uint8_t _pad_0x1ed[11];
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[44];
            uint64_t f0x228_64;
            uint8_t f0x230_8;
            uint8_t _pad_0x231[3];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[360];
            uint64_t f0x3a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[360];
            uint64_t f0x1e0_64;
            uint32_t f0x1e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[488];
            uint64_t f0x1e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091bb0_1) == 936, "");

struct s_141091bb0_1;

void sub_141091ad0(struct s_141091bb0_1 *a1, void *a2, void *a3, void *a4);
void *sub_141091bb0(void *a1, struct s_141091bb0_1 *a2);

#ifdef __cplusplus
}
#endif
