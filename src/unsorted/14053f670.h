#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145105fd0_1 s_1404184a0_37

struct s_14053f670_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[104];
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[60];
            uint64_t f0xc4_64;
            uint64_t f0xcc_64;
            uint8_t _pad_0xd4[20];
            uint16_t f0xe8_16;
            uint8_t f0xea_8;
            uint8_t _pad_0xeb[19];
            uint64_t f0xfe_64;
            uint8_t _pad_0x106[26];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[12];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[16];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint8_t f0x160_8;
            uint8_t f0x161_8;
            uint8_t _pad_0x162[2];
            uint32_t f0x164_32;
            uint8_t f0x168_8;
            uint8_t _pad_0x169[20];
            uint64_t f0x17d_64;
            uint8_t _pad_0x185[1];
            uint16_t f0x186_16;
            uint8_t f0x188_8;
            uint8_t _pad_0x189[7];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint64_t f0x1b0_64;
            uint8_t _pad_0x1b8[16];
            uint64_t f0x1c8_64;
            uint8_t _pad_0x1d0[16];
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint32_t f0x1f0_32;
            uint64_t f0x1f4_64;
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[4];
            uint32_t f0x204_32;
            uint64_t f0x208_64;
            uint8_t _pad_0x210[4];
            uint32_t f0x214_32;
            uint64_t f0x218_64;
            uint8_t f0x220_8;
            uint8_t f0x221_8;
            uint8_t f0x222_8;
            uint8_t f0x223_8;
            uint8_t _pad_0x224[4];
            uint64_t f0x228_64;
            uint8_t f0x230_8;
            uint8_t _pad_0x231[3];
            uint32_t f0x234_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[545];
            uint16_t f0x221_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f670_0) == 568, "");

struct s_14053f670_0;
struct s_1404184a0_37;

uint64_t sub_14053f670(struct s_14053f670_0 *a1, struct s_145105fd0_1 *a2);

#ifdef __cplusplus
}
#endif
