#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410bfc90_32 s_1400019e0_34

struct s_1410bfc90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfc90_0) == 49, "");

struct s_1410bfc90_0;

uint64_t sub_1410bfc90(struct s_1410bfc90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
