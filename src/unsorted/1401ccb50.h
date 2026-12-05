#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401ccb50_2 {
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
    uint8_t _pad_0x558[376];
    uint32_t f0x6d0_32;
    uint32_t f0x6d4_32;
    uint8_t _pad_0x6d8[24];
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    uint8_t _pad_0x6f8[28];
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ccb50_2) == 1813, "");

struct s_1401ccb50_2;

uint128_t sub_1401ccb50(void *a1, void *a2, struct s_1401ccb50_2 *a3);

#ifdef __cplusplus
}
#endif
