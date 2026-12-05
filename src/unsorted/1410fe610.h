#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410fe620_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[35];
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[16];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fe620_0) == 80, "");

struct s_1410fe620_0;

void sub_1410fe610(uint64_t a1, struct s_1410fe620_0 *a2);
struct s_1410fe620_0 *sub_1410fe620(struct s_1410fe620_0 *a1);

#ifdef __cplusplus
}
#endif
