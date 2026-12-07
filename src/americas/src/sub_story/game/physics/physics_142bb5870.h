#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb5870_33 s_1400525e0_33

struct s_142bb5870_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[404];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb5870_32) == 536, "");

int8_t sub_142bb5870(void *a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
