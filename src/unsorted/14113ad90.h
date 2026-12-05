#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14113ad90_32 s_140001440_32
#define s_14113ad90_34 s_1401774e0_33
#define s_14113ad90_35 s_1400019e0_34

struct s_14113ad90_33 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1773];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[4110];
    uint8_t f0x1716_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113ad90_33) == 5911, "");
struct s_14113af20_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af20_0) == 40, "");

struct class_1466af610;
struct s_14113af20_0;

void sub_14113af20(struct s_14113af20_0 *a1);

#ifdef __cplusplus
}
#endif
