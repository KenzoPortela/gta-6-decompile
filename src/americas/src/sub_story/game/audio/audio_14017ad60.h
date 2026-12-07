#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14017ad60_32 s_1400bb5d0_32
#define s_14017ad60_33 s_1400bb5d0_32

struct s_14017ad60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017ad60_0) == 202, "");

struct s_14017ad60_0;

float sub_14017ad60(struct s_14017ad60_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
