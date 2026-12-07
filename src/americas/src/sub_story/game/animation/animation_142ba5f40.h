#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba5f40_32 s_142ba5f20_32

struct s_142ba5f40_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5f40_1) == 72, "");

struct s_142ba5f40_1;

void sub_142ba5f40(uint64_t a1, struct s_142ba5f40_1 *a2);

#ifdef __cplusplus
}
#endif
