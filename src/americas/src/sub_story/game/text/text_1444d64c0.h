#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d64c0_32 s_140100c00_40

struct s_1444d64c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[13];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[10529];
    uint8_t f0x2940_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d64c0_33) == 10561, "");

struct s_1444d5d90_1;

int32_t sub_1444d64c0(void *a1, struct s_1444d5d90_1 *a2);

#ifdef __cplusplus
}
#endif
