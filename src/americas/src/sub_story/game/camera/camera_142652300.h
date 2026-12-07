#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142652300_32 s_14230acf0_0

struct s_142652300_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652300_1) == 28, "");

struct s_142652300_1;

void sub_142652300(uint64_t a1, struct s_142652300_1 *a2);

#ifdef __cplusplus
}
#endif
