#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410ffc30_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ffc30_0) == 76, "");

struct s_1410ffc30_0;

void sub_1410ffc20(uint64_t a1, struct s_1410ffc30_0 *a2);
struct s_1410ffc30_0 *sub_1410ffc30(struct s_1410ffc30_0 *a1);

#ifdef __cplusplus
}
#endif
