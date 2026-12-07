#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446bb9d0_35 s_1402b2330_0
#define s_1446bb9d0_32 s_14000e2a0_37
#define s_1446bb9d0_33 s_140001440_32
#define s_1446bb9d0_34 s_140a83b70_32

struct s_1446bb9d0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bb9d0_0) == 16, "");

struct s_1446bb9d0_0;

uint64_t sub_1446bb9d0(struct s_1446bb9d0_0 *a1);

#ifdef __cplusplus
}
#endif
