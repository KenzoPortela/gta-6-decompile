#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140376560_32 s_14000bb80_33

struct s_140376590_32 {
    uint8_t _pad_0x0[26640];
    uint32_t f0x6810_32;
    uint8_t _pad_0x6814[12];
    uint32_t f0x6820_32;
    uint8_t _pad_0x6824[4];
    uint64_t f0x6828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376590_32) == 26672, "");

uint64_t sub_140376550(uint32_t a1);
uint64_t sub_140376560(uint32_t a1);
void *sub_140376590(uint32_t a1);

#ifdef __cplusplus
}
#endif
