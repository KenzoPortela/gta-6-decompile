#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db2820_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[24];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[8];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[88];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint64_t f0x10c_64;
            uint64_t f0x114_64;
            uint32_t f0x11c_32;
            uint8_t f0x120_8;
            uint8_t _pad_0x121[39];
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[4];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[16];
            uint32_t f0x18c_32;
            uint8_t f0x190_8;
            uint8_t _pad_0x191[7];
            uint8_t f0x198_8;
            uint8_t f0x199_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[116];
            uint64_t f0x74_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db2820_32) == 410, "");

void sub_141db2820(uint32_t a1);

#ifdef __cplusplus
}
#endif
