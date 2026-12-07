#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f43c0_1 s_140536990_0

struct s_1418f43c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f43c0_0) == 48, "");

struct s_1418f43c0_0;
struct s_140536990_0;

void sub_1418f43b0(void *a1, struct s_1418f43c0_1 *a2, uint32_t a3, uint128_t a4);
void sub_1418f43c0(struct s_1418f43c0_0 *a1, struct s_1418f43c0_1 *a2, uint32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
