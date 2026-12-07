#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a89c0_32 {
    uint8_t _pad_0x0[1792];
    uint32_t f0x700_32;
    uint8_t _pad_0x704[78];
    uint8_t f0x752_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a89c0_32) == 1875, "");

void sub_1420a89c0(void);

#ifdef __cplusplus
}
#endif
