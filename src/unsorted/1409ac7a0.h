#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409ac7a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[28];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
            uint64_t f0x84_64;
            uint64_t f0x8c_64;
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint64_t f0xa4_64;
            uint64_t f0xac_64;
            uint64_t f0xb4_64;
            uint64_t f0xbc_64;
            uint64_t f0xc4_64;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[1];
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
            uint8_t f0xdb_8;
            uint8_t f0xdc_8;
            uint8_t f0xdd_8;
            uint8_t f0xde_8;
            uint8_t f0xdf_8;
            uint8_t _pad_0xe0[2];
            uint8_t f0xe2_8;
            uint8_t f0xe3_8;
            uint8_t f0xe4_8;
            uint8_t f0xe5_8;
            uint8_t f0xe6_8;
            uint8_t _pad_0xe7[2];
            uint8_t f0xe9_8;
            uint8_t _pad_0xea[2];
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[24];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[16];
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[160];
            uint64_t f0xcc_64;
            uint8_t _pad1_0xd4[7];
            uint16_t f0xdb_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[205];
            uint8_t f0xcd_8;
            uint8_t _pad2_0xce[3];
            uint8_t f0xd1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac7a0_0) == 296, "");

struct s_1409ac7a0_0;

extern uint32_t g_14a951a44;
extern uint32_t g_14a951a48;
extern uint32_t g_14a951a4c;

void sub_1409ac7a0(struct s_1409ac7a0_0 *a1);

#ifdef __cplusplus
}
#endif
