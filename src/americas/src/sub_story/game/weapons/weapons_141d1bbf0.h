#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1bbf0_2 s_1404e3090_2
#define s_1404e39e0_0 s_1404e3040_0
#define s_1404e3090_2 s_140003730_35

struct s_141d1bbf0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1bbf0_0) == 52, "");

struct s_1404e3040_0;
struct s_141d1bbf0_0;
struct s_140003730_35;

int32_t sub_141d1bbf0(struct s_141d1bbf0_0 *a1, struct s_1404e39e0_0 *a2, struct s_141d1bbf0_2 *a3);

#ifdef __cplusplus
}
#endif
