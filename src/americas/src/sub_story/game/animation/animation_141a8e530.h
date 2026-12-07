#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a8e5e0_0 s_14047fa70_0
#define s_141a8e5e0_32 s_1404832b0_32
#define s_141a8e530_33 s_140626fe0_0
#define s_141a8e530_0 s_141a8e490_0
#define s_141a8e490_0 s_140007210_32

struct s_141a8e530_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8e530_32) == 7864, "");

struct s_140007210_32;
struct s_14047fa70_0;

void sub_141a8e530(struct s_141a8e530_0 *a1, uint32_t a2, float a3);
void sub_141a8e5e0(struct s_141a8e5e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
