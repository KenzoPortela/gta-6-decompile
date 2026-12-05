#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140315620_32 s_1400016d0_33
#define s_140315620_0 s_140030170_0
#define s_140315650_33 s_140052c00_37

struct s_140315650_32 {
    uint8_t _pad_0x0[375];
    uint8_t f0x177_8;
    uint8_t _pad_0x178[5496];
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[22388];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315650_32) == 28272, "");

struct s_140030170_0;

void sub_140315620(struct s_140315620_0 *a1);
void sub_140315650(uint32_t a1);

#ifdef __cplusplus
}
#endif
