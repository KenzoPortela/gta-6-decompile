#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401d7710_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[4];
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d7710_1) == 56, "");

struct s_1401d7710_1;

int32_t sub_1401d7710(uint32_t a1, struct s_1401d7710_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
