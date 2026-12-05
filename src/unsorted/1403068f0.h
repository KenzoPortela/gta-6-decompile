#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403068f0_32 s_140001550_32
#define s_1403068f0_33 s_140003a10_33
#define s_1403068f0_35 s_140003a10_33
#define s_1403068f0_36 s_140003a10_33
#define s_1403068f0_37 s_140003a10_33

struct s_1403068f0_0 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[407];
    uint8_t f0x1ad_8;
    uint8_t _pad_0x1ae[334];
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[208];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[2504];
    uint32_t f0xda0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_0) == 3492, "");
struct s_1403068f0_34 {
    uint8_t _pad_0x0[2724];
    uint32_t f0xaa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_34) == 2728, "");

struct s_1403068f0_0;

void sub_1403068f0(struct s_1403068f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
