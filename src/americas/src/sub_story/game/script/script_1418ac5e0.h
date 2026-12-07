#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418ac5f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac5f0_0) == 32, "");

struct s_1418ac5f0_0;

void sub_1418ac5e0(uint64_t a1, struct s_1418ac5f0_0 *a2);
struct s_1418ac5f0_0 *sub_1418ac5f0(struct s_1418ac5f0_0 *a1);

#ifdef __cplusplus
}
#endif
