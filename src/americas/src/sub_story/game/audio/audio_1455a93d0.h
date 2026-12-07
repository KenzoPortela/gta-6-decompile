#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a93d0_0 {
    uint8_t _pad_0x0[3488];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[8];
    uint32_t f0xdb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a93d0_0) == 3508, "");

#define s_144f64640_0 class_146696f80
struct class_146696f80;
struct s_1455a93d0_0;

void sub_1455a93d0(struct s_1455a93d0_0 *a1, struct s_144f64640_0 *a2);

#ifdef __cplusplus
}
#endif
