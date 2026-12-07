#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446ff60_32 s_140001550_32
#define s_14446ff60_33 s_140003a10_33
#define s_14446ff60_35 s_140213100_33
#define s_14446ff60_36 s_14446f330_36
#define s_14446ff60_37 s_14446f330_37
#define s_14446ff60_38 s_1400601e0_33
#define s_14446ff60_39 s_140003a10_33
#define s_14446ff60_40 s_140003a10_33
#define s_14446ff60_41 s_140003a10_33

struct s_14446ff60_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446ff60_16) == 4544, "");
struct s_14446ff60_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446ff60_34) == 4544, "");

void sub_14446ff60(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
