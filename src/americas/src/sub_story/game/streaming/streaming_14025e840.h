#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025e840_32 s_140007210_32

struct s_14025e840_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e840_0) == 44, "");

struct s_14025e840_0;

int8_t sub_14025e840(struct s_14025e840_0 *a1);

#ifdef __cplusplus
}
#endif
