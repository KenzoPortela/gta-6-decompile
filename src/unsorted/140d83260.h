#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d83260_32 s_140001440_32
#define s_140d83260_33 s_140007210_32
#define s_140d83260_34 s_1400019e0_34

struct s_140d83260_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83260_0) == 161, "");

struct s_140d83260_0;

void sub_140d83260(struct s_140d83260_0 *a1);

#ifdef __cplusplus
}
#endif
