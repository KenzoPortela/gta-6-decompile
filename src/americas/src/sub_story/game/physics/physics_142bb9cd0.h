#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb9cd0_0 s_1401139d0_34

struct s_142bb9d60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb9d60_32) == 16, "");
struct s_142bb9d60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb9d60_33) == 24, "");

struct s_1401139d0_34;

void sub_142bb9cd0(struct s_142bb9cd0_0 *a1, uint64_t a2);
void sub_142bb9d60(void *a1);

#ifdef __cplusplus
}
#endif
