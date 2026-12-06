#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fda80_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[24];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[204];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[128];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[16];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fda80_0) == 472, "");
struct s_1400fda80_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fda80_32) == 104, "");

struct s_1400fda80_0;

uint64_t sub_1400fda80(struct s_1400fda80_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
