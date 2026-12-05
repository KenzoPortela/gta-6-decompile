#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406c9b00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c9b00_1) == 50, "");
struct s_1406c9bb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[152];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c9bb0_0) == 200, "");

struct class_14653f390;
struct s_1406c9b00_1;
struct s_1406c9bb0_0;
struct s_14537ac60_0;

void sub_1406c9bb0(struct s_1406c9bb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
