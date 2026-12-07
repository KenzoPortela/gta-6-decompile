#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422d9fe0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d9fe0_0) == 48, "");

struct class_1461b96a0;
struct s_1422d9fe0_0;

void sub_1422d9fe0(struct s_1422d9fe0_0 *a1, struct class_1461b96a0 *a2);

#ifdef __cplusplus
}
#endif
