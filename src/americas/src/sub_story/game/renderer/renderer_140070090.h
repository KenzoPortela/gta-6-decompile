#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140070090_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1032];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[8];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[12336];
    uint32_t f0x3470_32;
    uint32_t f0x3474_32;
    uint8_t _pad_0x3478[940];
    uint32_t f0x3824_32;
    uint64_t f0x3828_64;
    uint8_t _pad_0x3830[4];
    uint32_t f0x3834_32;
    uint64_t f0x3838_64;
    uint8_t _pad_0x3840[8];
    uint64_t f0x3848_64;
    uint8_t _pad_0x3850[8];
    uint64_t f0x3858_64;
    uint8_t _pad_0x3860[4];
    uint32_t f0x3864_32;
    uint64_t f0x3868_64;
    uint32_t f0x3870_32;
    uint32_t f0x3874_32;
    uint32_t f0x3878_32;
    uint16_t f0x387c_16;
    uint16_t f0x387e_16;
    uint16_t f0x3880_16;
    uint16_t f0x3882_16;
    uint16_t f0x3884_16;
    uint16_t f0x3886_16;
    uint16_t f0x3888_16;
    uint16_t f0x388a_16;
    uint8_t _pad_0x388c[124];
    uint64_t f0x3908_64;
    uint8_t _pad_0x3910[8];
    uint64_t f0x3918_64;
    uint8_t _pad_0x3920[8];
    uint64_t f0x3928_64;
    uint8_t _pad_0x3930[8];
    uint64_t f0x3938_64;
    uint8_t _pad_0x3940[8];
    uint32_t f0x3948_32;
    uint32_t f0x394c_32;
    uint8_t _pad_0x3950[4];
    uint32_t f0x3954_32;
    uint32_t f0x3958_32;
    uint8_t f0x395c_8;
    uint8_t _pad_0x395d[3];
    uint64_t f0x3960_64;
    uint8_t _pad_0x3968[20];
    uint32_t f0x397c_32;
    uint64_t f0x3980_64;
    uint32_t f0x3988_32;
    uint8_t _pad_0x398c[4];
    uint32_t f0x3990_32;
    uint8_t _pad_0x3994[12];
    uint32_t f0x39a0_32;
    uint8_t _pad_0x39a4[1];
    uint8_t f0x39a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070090_0) == 14758, "");

struct s_140070090_0;

int8_t sub_140070090(struct s_140070090_0 *a1, uint16_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
