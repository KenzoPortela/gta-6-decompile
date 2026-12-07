#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be3060_32 s_14001b020_1
#define s_141be30f0_33 s_140261fe0_0

struct s_141be3060_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be3060_33) == 41, "");
struct s_141be30f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be30f0_32) == 44, "");

void sub_141be2ff0(void);
int16_t sub_141be3060(uint64_t a1);
void sub_141be30f0(void *a1);

#ifdef __cplusplus
}
#endif
