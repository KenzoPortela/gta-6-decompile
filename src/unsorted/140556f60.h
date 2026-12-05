#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140556f60_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[343];
    uint8_t f0x18b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556f60_32) == 396, "");

uint64_t sub_140556f60(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
