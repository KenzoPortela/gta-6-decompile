#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140863280_33 s_140212470_32

struct s_140863280_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863280_32) == 32, "");

uint64_t sub_140863280(uint64_t a1);

#ifdef __cplusplus
}
#endif
