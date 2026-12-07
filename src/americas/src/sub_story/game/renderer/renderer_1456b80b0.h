#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b80b0_33 s_140003340_34

struct s_1456b80b0_32 {
    uint8_t _pad_0x0[1992];
    union { uint32_t f0x7c8_32; float f0x7c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b80b0_32) == 1996, "");

void sub_1456b80b0(uint32_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
