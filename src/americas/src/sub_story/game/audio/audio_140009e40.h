#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140009e40_32 s_1400095e0_32
#define s_140009e40_34 s_1400095e0_35

struct s_140009e40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[110840];
    uint32_t f0x1b1a0_32;
    uint8_t _pad_0x1b1a4[4];
    uint32_t f0x1b1a8_32;
    uint32_t f0x1b1ac_32;
    uint64_t f0x1b1b0_64;
    uint8_t _pad_0x1b1b8[18444];
    uint32_t f0x1f9c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009e40_0) == 129480, "");
struct s_140009e40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009e40_33) == 60, "");

struct s_140009e40_0;

int32_t sub_140009e40(struct s_140009e40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
