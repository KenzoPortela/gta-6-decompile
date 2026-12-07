#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142084bb0_0 s_140007b80_0
#define s_142084bb0_32 s_140001440_32
#define s_142084bb0_34 s_14003eee0_32
#define s_142084bb0_35 s_140001440_34

struct s_142084bb0_33 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142084bb0_33) == 52, "");

struct s_140007b80_0;

int8_t sub_142084bb0(struct s_142084bb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
