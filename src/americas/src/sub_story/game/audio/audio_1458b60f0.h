#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458b60f0_32 s_140001550_32
#define s_1458b60f0_33 s_140001550_33

struct s_1458b60f0_0 {
    uint8_t _pad_0x0[1936];
    uint32_t f0x790_32;
    uint32_t f0x794_32;
    uint32_t f0x798_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b60f0_0) == 1948, "");

struct s_1458b60f0_0;

void sub_1458b60f0(struct s_1458b60f0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
