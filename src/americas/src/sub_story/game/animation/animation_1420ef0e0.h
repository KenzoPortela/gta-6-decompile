#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ef0e0_32 s_140001550_32
#define s_1420ef0e0_33 s_140054df0_33

struct s_1420ef0e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[14];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ef0e0_0) == 32, "");

struct s_1420ef0e0_0;

void *sub_1420ef0e0(struct s_1420ef0e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
