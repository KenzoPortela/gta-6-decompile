#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142040310_32 s_1400016d0_33
#define s_142040310_34 s_1400016d0_33
#define s_142040310_33 s_1402eb9d0_33
#define s_142040310_37 s_140007210_32

struct s_142040310_35 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142040310_35) == 4264, "");
struct s_142040310_36 {
    uint8_t _pad_0x0[11080];
    uint64_t f0x2b48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142040310_36) == 11088, "");

int32_t class_1464dc950__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
