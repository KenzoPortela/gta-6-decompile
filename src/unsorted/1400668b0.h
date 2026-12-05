#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400668b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400668b0_0) == 56, "");
struct s_1400668b0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400668b0_32) == 56, "");
struct s_1400668b0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400668b0_33) == 96, "");
struct s_1400668b0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[23];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[36];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400668b0_34) == 120, "");

struct s_1400668b0_0;

void sub_1400668b0(struct s_1400668b0_0 *a1, uint128_t a2, void *a3);

#ifdef __cplusplus
}
#endif
