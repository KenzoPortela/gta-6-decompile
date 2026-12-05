#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140637aa0_32 s_14000bb80_34

struct s_140637aa0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140637aa0_0) == 80, "");

struct s_140637aa0_0;

void sub_140637aa0(struct s_140637aa0_0 *a1, int32_t a2, float a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
