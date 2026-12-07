#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ec820_1 s_140003fc0_0
#define s_1432ec820_32 s_1400856c0_33
#define s_1432ec820_33 s_1400095e0_32
#define s_1432ec820_34 s_140001830_35
#define s_1432ec820_35 s_1400095e0_32

struct s_1432ec820_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ec820_0) == 104, "");

struct s_1432ec820_0;
struct s_140003fc0_0;

void sub_1432ec820(struct s_1432ec820_0 *a1, struct s_1432ec820_1 *a2);

#ifdef __cplusplus
}
#endif
