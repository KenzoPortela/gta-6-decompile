#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422fa030_33 s_140003730_35

struct s_1422fa030_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422fa030_32) == 16, "");

struct s_141620fd0_0;

void sub_1422fa030(void *a1, struct s_141620fd0_0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
