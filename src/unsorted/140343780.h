#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140343840_16 s_140006c10_32

struct s_140343780_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[32];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[103];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint8_t f0xe8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343780_0) == 233, "");

struct s_140343780_0;
struct s_140006c10_32;

struct s_140343840_16 *sub_140343780(struct s_140343780_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
