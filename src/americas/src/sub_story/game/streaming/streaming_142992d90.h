#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142992d90_32 s_141956d60_34

struct s_142992d90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142992d90_0) == 28, "");

struct s_142992d90_0;

void sub_142992d90(struct s_142992d90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
