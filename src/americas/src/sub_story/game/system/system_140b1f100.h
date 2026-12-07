#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1f210_0 s_1400016d0_33
#define s_140b1f100_33 s_140082570_33
#define s_140b1f100_34 s_1402c8600_2
#define s_140b1f210_32 s_140082570_33
#define s_140b1f210_33 s_1407d4710_34

struct s_140b1f100_32 {
    uint8_t _pad_0x0[2696];
    uint32_t f0xa88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f100_32) == 2700, "");
struct s_140b1f210_34 {
    uint8_t _pad_0x0[210];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[588];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f210_34) == 804, "");

struct s_1400016d0_33;

int8_t sub_140b1f100(uint64_t a1);
int32_t sub_140b1f210(struct s_140b1f210_0 *a1);

#ifdef __cplusplus
}
#endif
