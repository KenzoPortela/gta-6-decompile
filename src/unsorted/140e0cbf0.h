#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e0cbf0_32 s_140007210_32
#define s_140e0cbf0_33 s_140001440_34

struct s_140e0cbf0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0cbf0_0) == 56, "");

struct s_140e0cbf0_0;

uint64_t sub_140e0cbf0(struct s_140e0cbf0_0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
