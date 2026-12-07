#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448e62d0_0 s_140007b80_0

struct s_1448e62d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e62d0_1) == 24, "");

struct s_140007b80_0;
struct s_1448e62d0_1;

int32_t sub_1448e62d0(struct s_1448e62d0_0 *a1, struct s_1448e62d0_1 *a2);

#ifdef __cplusplus
}
#endif
