#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140058b10_33 s_1400016d0_33
#define s_140058b10_34 s_1400019e0_34

struct s_140058b10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[184];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[72];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[24];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[2];
    uint8_t f0x173_8;
    uint8_t _pad_0x174[12];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[12];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058b10_0) == 408, "");
struct s_140058b10_32 {
    uint8_t _pad_0x0[860];
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058b10_32) == 864, "");

struct s_140058b10_0;

int8_t sub_140058b10(struct s_140058b10_0 *a1);

#ifdef __cplusplus
}
#endif
