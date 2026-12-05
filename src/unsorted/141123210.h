#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141123210_1 s_1400016d0_33

struct s_141123210_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123210_0) == 60, "");

struct s_141123210_0;
struct s_1400016d0_33;

void sub_141123210(struct s_141123210_0 *a1, struct s_141123210_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
