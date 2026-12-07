#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14511f530_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[260];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511f530_0) == 268, "");

struct s_14511f530_0;

uint64_t sub_14511f2b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13);
float sub_14511f530(struct s_14511f530_0 *a1, uint128_t a2, void *a3);

#ifdef __cplusplus
}
#endif
