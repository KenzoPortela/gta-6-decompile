#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f71080_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[544];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[32];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f71080_0) == 612, "");
struct s_141f71080_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[556];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f71080_32) == 576, "");

struct s_141f71080_0;

extern uint8_t g_147591760[];
extern uint8_t g_14759176c;
extern uint8_t g_147591770[];
extern uint8_t g_14759177c;

uint64_t sub_141f71080(struct s_141f71080_0 *a1);

#ifdef __cplusplus
}
#endif
