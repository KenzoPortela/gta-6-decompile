#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458a350_1 s_14001b020_1
#define s_14458a350_33 s_141643d30_0

struct s_14458a350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458a350_32) == 16, "");

struct s_14001b020_1;

void sub_14458a350(void *a1, struct s_14458a350_1 *a2);

#ifdef __cplusplus
}
#endif
