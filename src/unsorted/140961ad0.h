#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140961ad0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961ad0_0) == 61, "");

struct s_140961ad0_0;

uint128_t sub_140961ad0(struct s_140961ad0_0 *a1);

#ifdef __cplusplus
}
#endif
