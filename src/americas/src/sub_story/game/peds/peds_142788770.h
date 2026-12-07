#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142788770_32 s_1400016d0_33
#define s_142788770_33 s_14056acb0_35

struct s_142788770_0 {
    uint8_t _pad_0x0[143632];
    uint32_t f0x23110_32;
    uint8_t _pad_0x23114[548];
    uint32_t f0x23338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142788770_0) == 144188, "");

struct s_142788770_0;

uint64_t sub_142788770(struct s_142788770_0 *a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
