#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bad10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2776];
    union { uint32_t f0xae0_32; float f0xae0_f32; };
    uint8_t _pad_0xae4[12];
    union { uint32_t f0xaf0_32; float f0xaf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bad10_0) == 2804, "");

struct s_1455bad10_0;

void sub_1455bad10(struct s_1455bad10_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
