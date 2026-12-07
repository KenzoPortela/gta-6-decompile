#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b25c90_0 s_140030be0_0
#define s_141b25c40_32 s_140006c10_32
#define s_141b25c90_16 s_1408bffc0_41
#define s_141b25c90_32 s_1408bffc0_41
#define s_1450bc1b0_1 s_1400016d0_33

struct s_141b25c40_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b25c40_16) == 32, "");

struct class_14662dc70;
struct s_141b25c40_16;
struct s_140030be0_0;
struct s_1400016d0_33;

void sub_141b25c90(struct s_141b25c90_0 *a1, struct s_1450bc1b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
