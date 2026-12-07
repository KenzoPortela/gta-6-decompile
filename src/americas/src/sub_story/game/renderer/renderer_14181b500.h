#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14181b630_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[2120];
            uint64_t f0x850_64;
            uint8_t _pad_0x858[8];
            uint64_t f0x860_64;
            uint8_t _pad_0x868[16];
            uint64_t f0x878_64;
            uint8_t _pad_0x880[32];
            uint64_t f0x8a0_64;
            uint32_t f0x8a8_32;
            uint8_t _pad_0x8ac[4];
            uint64_t f0x8b0_64;
            uint32_t f0x8b8_32;
            uint8_t _pad_0x8bc[4];
            uint32_t f0x8c0_32;
            uint32_t f0x8c4_32;
            uint64_t f0x8c8_64;
            uint16_t f0x8d0_16;
            uint8_t f0x8d2_8;
            uint8_t _pad_0x8d3[1];
            uint32_t f0x8d4_32;
            uint64_t f0x8d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2218];
            uint16_t f0x8aa_16;
            uint8_t _pad1_0x8ac[14];
            uint16_t f0x8ba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b630_0) == 2272, "");

struct class_1463e5de0;
struct s_14181b630_0;

struct s_14181b630_0 *sub_14181b630(struct s_14181b630_0 *a1);

#ifdef __cplusplus
}
#endif
