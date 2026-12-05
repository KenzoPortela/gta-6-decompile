#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de9070_0 s_1420ad210_0

struct s_1402749c0_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402749c0_3) == 74, "");

struct s_1402749c0_3;
struct s_1420ad210_0;

int8_t sub_1402749c0(void *a1, void *a2, struct s_144de9070_0 *a3, struct s_1402749c0_3 *a4);

#ifdef __cplusplus
}
#endif
