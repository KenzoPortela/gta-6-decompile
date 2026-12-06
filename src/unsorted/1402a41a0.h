#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a41a0_0 s_140086830_45
#define s_1402a41a0_33 s_140001140_32

struct s_1402a41a0_32 {
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a41a0_32) == 668, "");

struct s_140086830_45;

int32_t sub_1402a41a0(struct s_1402a41a0_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
