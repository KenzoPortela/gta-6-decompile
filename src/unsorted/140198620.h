#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140198620_1 s_140194660_32

struct s_140198620_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198620_0) == 155, "");

struct s_140198620_0;
struct s_140194660_32;

extern uint8_t g_149e57630[];
extern uint8_t g_149e5763c;
extern uint8_t g_149e57640[];
extern uint8_t g_149e5764c;

int8_t sub_140198620(struct s_140198620_0 *a1, struct s_140198620_1 *a2);

#ifdef __cplusplus
}
#endif
