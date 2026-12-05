#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140da57b0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da57b0_3) == 21, "");

struct s_140da57b0_3;

int32_t sub_140da57b0(void *a1, void *a2, uint32_t a3, struct s_140da57b0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
