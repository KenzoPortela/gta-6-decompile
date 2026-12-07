#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fea820_0 {
    uint8_t _pad_0x0[45424];
    uint32_t f0xb170_32;
    uint8_t _pad_0xb174[253];
    uint8_t f0xb271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fea820_0) == 45682, "");

struct s_141fea820_0;

void sub_141fea820(struct s_141fea820_0 *a1);

#ifdef __cplusplus
}
#endif
