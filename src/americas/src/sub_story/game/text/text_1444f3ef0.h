#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f3ef0_0 s_140007b80_0
#define s_1444f3ef0_32 s_140001440_32

struct s_1444f3ef0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[860];
    uint8_t f0x370_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f3ef0_33) == 881, "");

struct s_140007b80_0;

int8_t sub_1444f3ef0(struct s_1444f3ef0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
