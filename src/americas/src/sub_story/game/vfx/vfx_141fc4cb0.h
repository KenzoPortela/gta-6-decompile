#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc4cb0_3 s_14003d350_38
#define s_141fc4cb0_32 s_1400019e0_34

struct s_141fc4cb0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[144];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc4cb0_33) == 176, "");

struct s_14003d350_38;

void *sub_141fc4cb0(uint32_t a1, void *a2, void *a3, struct s_141fc4cb0_3 *a4);

#ifdef __cplusplus
}
#endif
