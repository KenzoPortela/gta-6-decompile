#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c85260_33 s_141b6d930_0
#define s_144c853b0_0 s_141b6d930_0
#define s_144c85260_34 s_141b6d930_32
#define s_144c853b0_32 s_140001440_32
#define s_1450fb2a0_1 s_14023cbc0_0

struct s_144c85260_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c85260_32) == 72, "");

struct class_146700eb0;
struct s_141b6d930_0;
struct s_14023cbc0_0;

int8_t sub_144c85390(void *a1);
void sub_144c853b0(struct s_144c853b0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
