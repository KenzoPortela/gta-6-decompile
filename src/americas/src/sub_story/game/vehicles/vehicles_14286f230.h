#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286f230_34 s_140001440_34
#define s_14286f230_35 s_140001440_34

struct s_14286f230_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[344];
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f230_32) == 356, "");
struct s_14286f230_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f230_33) == 32, "");

void *sub_14286f230(uint32_t a1);

#ifdef __cplusplus
}
#endif
