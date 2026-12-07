#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a130c0_1 s_1400095e0_32
#define s_144a130c0_2 s_1400095e0_32

struct s_144a130c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[568];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint64_t f0x258_64;
    uint8_t _pad_0x260[4];
    uint32_t f0x264_32;
    uint64_t f0x268_64;
    uint8_t _pad_0x270[48];
    uint8_t f0x2a0_8;
    uint8_t f0x2a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a130c0_0) == 674, "");

struct s_144a130c0_0;
struct s_1400095e0_32;
struct s_1400095e0_32;

void sub_144a130c0(struct s_144a130c0_0 *a1, struct s_144a130c0_1 *a2, struct s_144a130c0_2 *a3);

#ifdef __cplusplus
}
#endif
