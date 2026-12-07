#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445291b0_32 s_1401cc5c0_33
#define s_144529510_0 s_14290c410_1

struct s_144529530_0 {
    uint8_t _pad_0x0[9380];
    uint32_t f0x24a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144529530_0) == 9384, "");

struct class_146627bd0;
struct s_14290c410_1;
struct s_144529530_0;

void sub_144529510(struct s_144529510_0 *a1, uint32_t a2);
void sub_144529530(struct s_144529530_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
