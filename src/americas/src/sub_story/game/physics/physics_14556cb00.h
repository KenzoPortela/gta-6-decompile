#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556cb00_1 s_1400525e0_35
#define s_14556cb00_32 s_1400059c0_0

struct s_14556cb00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[196];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556cb00_0) == 224, "");

struct s_14556cb00_0;
struct s_1400525e0_35;

void sub_14556cb00(struct s_14556cb00_0 *a1, struct s_14556cb00_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
