#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142fcf350_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcf350_0) == 88, "");

struct s_142fcf350_0;

void sub_142fcf340(uint64_t a1, struct s_142fcf350_0 *a2);
void sub_142fcf350(struct s_142fcf350_0 *a1);

#ifdef __cplusplus
}
#endif
