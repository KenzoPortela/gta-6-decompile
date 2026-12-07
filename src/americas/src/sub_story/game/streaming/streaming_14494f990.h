#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494f990_32 s_1400189b0_35

struct s_14494f990_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494f990_1) == 56, "");

struct s_14494f990_1;

void sub_14494f990(uint64_t a1, struct s_14494f990_1 *a2);

#ifdef __cplusplus
}
#endif
