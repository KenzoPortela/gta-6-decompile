#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ceec0_32 s_140006c10_32

struct s_1411ceec0_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ceec0_0) == 88, "");

struct s_1411ceec0_0;

uint64_t sub_1411ceeb0(struct s_1411ceec0_0 *a1);
uint64_t sub_1411ceec0(struct s_1411ceec0_0 *a1);

#ifdef __cplusplus
}
#endif
