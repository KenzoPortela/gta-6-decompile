#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c5c60_0 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[16];
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[2366];
    uint8_t f0xb7a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5c60_0) == 2939, "");

struct s_1455c5c60_0;

extern v128_t g_1492dd4e0;

void sub_1455c5c60(struct s_1455c5c60_0 *a1);

#ifdef __cplusplus
}
#endif
