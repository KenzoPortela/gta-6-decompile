#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142928d40_0 s_140003fc0_0

struct s_142928d40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142928d40_32) == 16, "");

struct s_140003fc0_0;

void sub_142928d30(uint64_t a1, struct s_142928d40_0 *a2);
void sub_142928d40(struct s_142928d40_0 *a1);

#ifdef __cplusplus
}
#endif
