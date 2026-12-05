#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006f610_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006f610_0) == 25, "");
struct s_14006f610_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006f610_2) == 32, "");
struct s_14006f610_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[64];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006f610_32) == 185, "");

struct s_14006f610_0;
struct s_14006f610_2;

struct s_14006f610_0 *sub_14006f610(struct s_14006f610_0 *a1, void *a2, struct s_14006f610_2 *a3);

#ifdef __cplusplus
}
#endif
