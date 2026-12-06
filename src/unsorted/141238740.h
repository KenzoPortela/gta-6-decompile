#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141238740_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[5];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238740_1) == 47, "");

struct s_141238740_1;
#define s_141238760_0 class_14646f650
struct class_14646f650;

uint64_t sub_141238740(struct s_141238760_0 *a1, struct s_141238740_1 *a2);

#ifdef __cplusplus
}
#endif
