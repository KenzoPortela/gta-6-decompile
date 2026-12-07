#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141731920_1 s_1400016d0_33
#define s_141731920_32 s_14000bb80_34
#define s_141731920_33 s_1400065c0_32
#define s_141731920_34 s_1400dd220_37

struct s_141731920_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731920_0) == 40, "");

struct s_141731920_0;
struct s_1400016d0_33;

void sub_141731920(struct s_141731920_0 *a1, struct s_141731920_1 *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
