#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140194660_33 s_1400065c0_32

struct s_140194660_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194660_0) == 80, "");
struct s_140194660_32 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194660_32) == 320, "");

struct s_140194660_0;

extern uint8_t g_1499facc0[];
extern uint8_t g_1499fae10[];

float sub_140194660(struct s_140194660_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
