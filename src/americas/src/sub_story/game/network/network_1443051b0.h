#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443051b0_32 s_140001440_32
#define s_1443051b0_34 s_1400705e0_33

struct s_1443051b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443051b0_0) == 21, "");
struct s_1443051b0_33 {
    uint8_t _pad_0x0[2116];
    uint32_t f0x844_32;
    uint8_t _pad_0x848[8];
    uint32_t f0x850_32;
    uint8_t _pad_0x854[8];
    uint32_t f0x85c_32;
    uint8_t f0x860_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443051b0_33) == 2145, "");

struct s_1443051b0_0;

uint64_t sub_1443051b0(struct s_1443051b0_0 *a1);

#ifdef __cplusplus
}
#endif
