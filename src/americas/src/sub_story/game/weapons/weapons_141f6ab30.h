#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f6ab30_1 {
    uint8_t _pad_0x0[194];
    uint32_t f0xc2_32;
    uint8_t _pad_0xc6[2];
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[2967];
    uint8_t f0xc61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6ab30_1) == 3170, "");

struct s_141f6ab30_1;

uint64_t sub_141f6ab30(uint8_t a1, struct s_141f6ab30_1 *a2);

#ifdef __cplusplus
}
#endif
