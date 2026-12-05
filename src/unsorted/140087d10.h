#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140087d10_0 s_140087b10_0

struct s_140087d10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140087d10_32) == 24, "");

struct s_140087b10_0;

void sub_140087d10(struct s_140087d10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
