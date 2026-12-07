#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fbb4a0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb4a0_32) == 68, "");

uint64_t sub_140fbb4a0(int32_t a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
