#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401348f0_0 s_140050480_35

struct s_1401348f0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401348f0_32) == 88, "");

struct s_140050480_35;

void *sub_1401348f0(struct s_1401348f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
