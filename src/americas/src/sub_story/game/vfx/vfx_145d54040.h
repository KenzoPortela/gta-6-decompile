#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d54040_33 s_1400016d0_33
#define s_145d54040_32 s_141749350_32
#define s_145d54040_34 s_141749350_33

struct s_145d54040_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[116];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d54040_0) == 152, "");
struct s_145d54040_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[68];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d54040_35) == 116, "");

struct s_145d54040_0;

void sub_145d54040(struct s_145d54040_0 *a1);

#ifdef __cplusplus
}
#endif
