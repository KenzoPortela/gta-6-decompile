#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14383a7f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a7f0_0) == 24, "");
struct s_14383a7f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1504];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a7f0_32) == 1524, "");

struct s_14383a7f0_0;

uint64_t sub_14383a7f0(struct s_14383a7f0_0 *a1);

#ifdef __cplusplus
}
#endif
