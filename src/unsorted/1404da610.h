#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404da610_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[3];
    uint8_t f0x7_8;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da610_0) == 9, "");

struct s_1404da610_0;

void sub_1404da610(struct s_1404da610_0 *a1);

#ifdef __cplusplus
}
#endif
