#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ad2e0_32 s_140026270_2

struct s_1422ad2e0_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad2e0_0) == 418, "");

struct s_1422ad2e0_0;

void *sub_1422ad2e0(struct s_1422ad2e0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
