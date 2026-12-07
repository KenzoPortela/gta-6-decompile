#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405b67e0_33 s_14011ca90_0

struct s_1405b67e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b67e0_32) == 10, "");

uint64_t sub_1405b67e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
