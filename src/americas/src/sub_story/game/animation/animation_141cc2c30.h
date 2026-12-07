#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc2c30_34 s_140bb2c30_34

struct s_141cc2c30_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc2c30_0) == 12, "");
struct s_141cc2c30_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc2c30_1) == 10, "");
struct s_141cc2c30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[13];
    uint64_t f0x75_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc2c30_32) == 125, "");
struct s_141cc2c30_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[13];
    uint64_t f0x75_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc2c30_33) == 125, "");
struct s_141cc2c30_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc2c30_35) == 20, "");

struct s_141cc2c30_0;
struct s_141cc2c30_1;

void sub_141cc2c30(struct s_141cc2c30_0 *a1, struct s_141cc2c30_1 *a2);
void *sub_141cc30f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
