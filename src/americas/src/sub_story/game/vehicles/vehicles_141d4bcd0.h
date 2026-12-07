#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d4bcd0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4bcd0_0) == 152, "");

struct s_141d4bcd0_0;

extern const v256_t g_146180100;
extern const v256_t g_146180140;
extern const v256_t g_146180160;

struct s_141d4bcd0_0 *sub_141d4bcd0(struct s_141d4bcd0_0 *a1);

#ifdef __cplusplus
}
#endif
