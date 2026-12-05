#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fce7d0_32 s_14003bf10_33
#define s_140fce7d0_33 s_14003bf10_33
#define s_140fce7d0_34 s_140001440_34
#define s_140fce7d0_35 s_140384c90_32

struct s_140fce7d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce7d0_0) == 104, "");

struct s_140fce7d0_0;

extern uint64_t g_148012740;

void sub_140fce7d0(struct s_140fce7d0_0 *a1);

#ifdef __cplusplus
}
#endif
