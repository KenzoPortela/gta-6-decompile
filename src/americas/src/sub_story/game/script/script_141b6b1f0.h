#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6b1f0_0 s_140c14570_0
#define s_141b6b1f0_3 s_1417875f0_3
#define s_141b6b1f0_32 s_140001550_32
#define s_141b6b1f0_33 s_140aede00_33
#define s_141b6b1f0_35 s_140307320_34
#define s_141b6b1f0_36 s_140aede00_36
#define s_141b6b1f0_37 s_14001cf20_0
#define s_141b6b1f0_39 s_1401808c0_33
#define s_141b6b1f0_40 s_1401004e0_37

struct s_141b6b1f0_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6b1f0_34) == 78098, "");
struct s_141b6b1f0_38 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[138];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[38];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6b1f0_38) == 218, "");

struct s_140c14570_0;
struct s_1417875f0_3;

void *sub_141b6b1f0(struct s_141b6b1f0_0 *a1, uint32_t a2, uint32_t a3, struct s_141b6b1f0_3 *a4);

#ifdef __cplusplus
}
#endif
