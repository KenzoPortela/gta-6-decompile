#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140874440_0 {
    uint8_t _pad_0x0[7512];
    uint64_t f0x1d58_64;
    uint64_t f0x1d60_64;
    uint64_t f0x1d68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874440_0) == 7536, "");

struct s_140874440_0;
struct s_140b281f0_1;

void sub_140874440(struct s_140874440_0 *a1, struct s_140b281f0_1 *a2);

#ifdef __cplusplus
}
#endif
