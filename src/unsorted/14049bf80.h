#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049bfc0_32 s_140388ac0_34

struct s_14049bfc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[584];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bfc0_0) == 604, "");

struct s_14049bfc0_0;

void sub_14049bf80(uint32_t a1, uint128_t a2, uint32_t a3, uint32_t a4);
void sub_14049bfc0(struct s_14049bfc0_0 *a1, float a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
