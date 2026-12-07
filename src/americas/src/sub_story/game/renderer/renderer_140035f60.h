#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140035f60_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035f60_2) == 24, "");

struct s_140035f60_2;

uint64_t sub_140035f60(uint64_t a1, fn_t a2, struct s_140035f60_2 *a3);

#ifdef __cplusplus
}
#endif
