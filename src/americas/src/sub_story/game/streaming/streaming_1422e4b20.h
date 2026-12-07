#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a82b80_3 s_141998470_1

struct s_1422e4b20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e4b20_0) == 28, "");

struct s_1422e4b20_0;
struct s_141998470_1;

void sub_1422e4b20(struct s_1422e4b20_0 *a1, struct s_142a82b80_3 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
