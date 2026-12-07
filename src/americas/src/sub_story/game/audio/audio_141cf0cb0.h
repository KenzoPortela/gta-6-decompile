#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cf0cb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf0cb0_0) == 180, "");

struct s_141cf0cb0_0;

void sub_141cf0cb0(struct s_141cf0cb0_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
