#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141716090_1 s_1400016d0_33

struct s_1400158e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[144168];
    uint32_t f0x23338_32;
    uint8_t _pad_0x2333c[36];
    uint64_t f0x23360_64;
    uint16_t f0x23368_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400158e0_0) == 144234, "");

struct s_1400158e0_0;
struct s_1400016d0_33;

uint64_t sub_1400158e0(struct s_1400158e0_0 *a1, struct s_141716090_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
