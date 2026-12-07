#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453cf7f0_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[20];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cf7f0_32) == 33, "");
struct s_1453cf7f0_33 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cf7f0_33) == 33, "");

uint64_t sub_1453cf7f0(uint64_t a1, int32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
