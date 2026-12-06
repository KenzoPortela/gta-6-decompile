#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400049b0_0 {
    uint8_t _pad_0x0[74136];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[88];
    uint64_t f0x121f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400049b0_0) == 74240, "");
struct s_1400049b0_16 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400049b0_16) == 72, "");

struct s_1400049b0_0;
struct s_1400049b0_16;

extern uint32_t g_149c3d7ec;

struct s_1400049b0_16 *sub_1400049b0(struct s_1400049b0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
