#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041dc00_0 s_1400016d0_33
#define s_14041dc00_33 s_14006a8a0_0
#define s_14041dc00_34 s_140003c30_33

struct s_14041dc00_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[462];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041dc00_32) == 481, "");

struct s_1400016d0_33;

int32_t sub_14041dc00(struct s_14041dc00_0 *a1);

#ifdef __cplusplus
}
#endif
