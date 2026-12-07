#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142260350_32 {
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142260350_32) == 211, "");

uint64_t sub_142260350(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
