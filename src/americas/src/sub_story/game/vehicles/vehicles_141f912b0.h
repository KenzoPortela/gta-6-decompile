#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f912b0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[51];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[148];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f912b0_0) == 288, "");
#define s_141f912b0_1 class_1462e6510

struct s_141f912b0_0;
#define s_141f912b0_1 class_1462e6510
struct class_1462e6510;

void sub_141f912b0(struct s_141f912b0_0 *a1, struct s_141f912b0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
