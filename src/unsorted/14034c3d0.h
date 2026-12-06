#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034c3d0_0 s_140001440_32

struct s_14034c3e0_32 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c3e0_32) == 600, "");

struct s_140001440_32;

int8_t sub_14034c3d0(struct s_14034c3d0_0 *a1);
int8_t sub_14034c3e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
