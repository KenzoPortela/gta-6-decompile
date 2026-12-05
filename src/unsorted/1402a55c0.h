#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402a55c0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a55c0_32) == 98, "");
struct s_1402a55c0_33 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[112];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a55c0_33) == 136, "");

void sub_1402a55c0(void);

#ifdef __cplusplus
}
#endif
