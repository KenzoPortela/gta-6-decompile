#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409cfd50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[700];
    uint32_t f0x2cc_32;
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cfd50_32) == 724, "");
struct s_1409cfd50_33 {
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cfd50_33) == 724, "");

float sub_1409cfce0(void *a1, void *a2, void *a3, void *a4);
void sub_1409cfd50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
