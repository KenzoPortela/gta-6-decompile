#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e81510_32 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[2];
    uint16_t f0x69a_16;
    uint8_t _pad_0x69c[276];
    uint64_t f0x7b0_64;
    uint8_t _pad_0x7b8[2];
    uint16_t f0x7ba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e81510_32) == 1980, "");

void sub_143e81510(void);
void sub_143e81620(void);

#ifdef __cplusplus
}
#endif
