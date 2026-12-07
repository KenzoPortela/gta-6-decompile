#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b2fff0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b2fff0_0) == 106, "");

struct s_142b2fff0_0;

int8_t sub_142b2fff0(struct s_142b2fff0_0 *a1);

#ifdef __cplusplus
}
#endif
