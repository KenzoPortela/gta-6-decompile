#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3dd30_0 s_1409e5000_0

struct s_141a3dd70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[96];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[24];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint16_t f0x104_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[253];
            uint8_t f0x105_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3dd70_0) == 262, "");

struct s_1409e5000_0;
struct s_141a3dd70_0;

struct s_141a3dd30_0 *sub_141a3dd30(struct s_141a3dd30_0 *a1);
void sub_141a3dd70(struct s_141a3dd70_0 *a1);

#ifdef __cplusplus
}
#endif
