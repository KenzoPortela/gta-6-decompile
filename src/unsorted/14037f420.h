#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037f420_2 s_1400c2400_33

struct s_14037f420_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f420_0) == 24, "");

struct s_14037f420_0;
struct s_1400c2400_33;

void sub_14037f420(struct s_14037f420_0 *a1, void *a2, struct s_14037f420_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
