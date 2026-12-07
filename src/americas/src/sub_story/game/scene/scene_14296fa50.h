#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14296fa50_32 s_14036aec0_32
#define s_14296fa50_33 s_142037c40_36

struct s_14296fa50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[256];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296fa50_0) == 296, "");

struct s_14296fa50_0;

uint64_t sub_14296fa50(struct s_14296fa50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
