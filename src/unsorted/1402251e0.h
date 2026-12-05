#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402251e0_0 s_140096f50_198

struct s_1402251e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402251e0_32) == 17, "");

struct s_140096f50_198;

uint64_t sub_1402251e0(struct s_1402251e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
