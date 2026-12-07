#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db6770_0 s_1400ea470_0

struct s_142db6770_32 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[119];
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db6770_32) == 346, "");
#define s_142db6770_33 class_146399310

struct s_1400ea470_0;

void sub_142db6770(struct s_142db6770_0 *a1);

#ifdef __cplusplus
}
#endif
