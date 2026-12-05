#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404c7ae0_0 {
    uint8_t _pad_0x0[1796];
    uint32_t f0x704_32;
    uint8_t _pad_0x708[56];
    uint32_t f0x740_32;
    uint32_t f0x744_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c7ae0_0) == 1864, "");

struct s_1404c7ae0_0;

void sub_1404c7ae0(struct s_1404c7ae0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
