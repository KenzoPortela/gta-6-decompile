#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140302370_1 s_140005a50_0

struct s_140302370_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302370_2) == 44, "");

struct s_140005a50_0;
struct s_140302370_2;

void sub_140302300(void *a1, void *a2, void *a3);
uint128_t sub_140302370(void *a1, struct s_140302370_1 *a2, struct s_140302370_2 *a3);

#ifdef __cplusplus
}
#endif
