#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140113be0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[26896];
    uint64_t f0x6920_64;
    uint8_t _pad_0x6928[8];
    uint64_t f0x6930_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140113be0_0) == 26936, "");

struct s_140113be0_0;

int32_t sub_140113be0(struct s_140113be0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
