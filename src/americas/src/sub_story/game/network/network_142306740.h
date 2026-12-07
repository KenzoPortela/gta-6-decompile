#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142306740_0 {
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[16];
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142306740_0) == 1832, "");
struct s_142306740_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142306740_32) == 16, "");

struct s_142306740_0;

void sub_142306740(struct s_142306740_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
