#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140572b80_32 s_14002cd70_36

struct s_140572b80_33 {
    uint8_t _pad_0x0[2932];
    uint32_t f0xb74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572b80_33) == 2936, "");

void sub_140572b80(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
