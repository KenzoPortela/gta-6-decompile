#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142079630_0 s_1400bd450_32

struct s_142079630_32 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[136];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142079630_32) == 385, "");

struct s_1400bd450_32;

int32_t sub_142079630(struct s_142079630_0 *a1);

#ifdef __cplusplus
}
#endif
