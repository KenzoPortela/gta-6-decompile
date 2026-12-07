#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14016b620_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016b620_0) == 18, "");

struct s_14016b620_0;

void sub_14016b560(int32_t a1);
void sub_14016b620(struct s_14016b620_0 *a1);

#ifdef __cplusplus
}
#endif
