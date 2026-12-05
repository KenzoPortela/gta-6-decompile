#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14086a730_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[115];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086a730_32) == 124, "");

void sub_14086a730(void *a1, void *a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
