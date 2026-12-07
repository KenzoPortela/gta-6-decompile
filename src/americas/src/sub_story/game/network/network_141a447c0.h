#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a447c0_1 s_140145b90_0
#define s_141a447c0_33 s_140026960_0

struct s_141a447c0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[48];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a447c0_32) == 472, "");
struct s_141a448c0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[17];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a448c0_0) == 186, "");

struct class_146208640;
struct s_140145b90_0;
struct s_141a448c0_0;

void *sub_141a448c0(struct s_141a448c0_0 *a1);

#ifdef __cplusplus
}
#endif
