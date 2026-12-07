#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206a180_0 s_1419167e0_38
#define s_14206a180_33 s_14003aff0_32

struct s_14206a180_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206a180_32) == 128, "");

struct s_1419167e0_38;

void sub_14206a180(struct s_14206a180_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
