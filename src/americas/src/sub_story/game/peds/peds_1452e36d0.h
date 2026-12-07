#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e36d0_35 s_1400019e0_34
#define s_1452e36d0_36 s_1400019e0_34

struct s_1452e36d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint32_t f0xa_32;
            uint8_t _pad1_0xe[2];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e36d0_0) == 24, "");
struct s_1452e36d0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e36d0_32) == 1624, "");
struct s_1452e36d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e36d0_33) == 80, "");
struct s_1452e36d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e36d0_34) == 108, "");

struct s_1452e36d0_0;

void sub_1452e36d0(struct s_1452e36d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
