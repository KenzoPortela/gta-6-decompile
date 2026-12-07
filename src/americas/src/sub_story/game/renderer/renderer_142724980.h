#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142724980_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142724980_1) == 48, "");

struct s_142724980_1;

void sub_142724980(uint64_t a1, struct s_142724980_1 *a2);

#ifdef __cplusplus
}
#endif
