#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffefb0_0 s_140014c20_0

struct s_141ffefb0_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[10];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[3532];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffefb0_32) == 3621, "");

struct s_140014c20_0;

int32_t sub_141ffefb0(struct s_141ffefb0_0 *a1);

#ifdef __cplusplus
}
#endif
