#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d1980_1 s_1400016d0_33
#define s_1418d1980_0 s_1401f7500_45
#define s_1418d1980_33 s_1401f6780_44
#define s_1418d1980_34 s_14005b6d0_0
#define s_1418d1980_35 s_1400065c0_32
#define s_1418d1980_36 s_140003c30_33
#define s_1418d1980_38 s_1401ee7c0_32
#define s_1418d1980_39 s_140096f50_126
#define s_1418d1980_40 s_140003c30_33
#define s_1418d1980_41 s_140096f50_126

struct s_1418d1980_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[1140];
            uint32_t f0x4a4_32;
            uint8_t _pad_0x4a8[176];
            uint32_t f0x558_32;
            uint8_t _pad_0x55c[4];
            uint32_t f0x560_32;
            uint32_t f0x564_32;
            union { uint32_t f0x568_32; float f0x568_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1368];
            uint64_t f0x558_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1980_32) == 1388, "");
struct s_1418d1980_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1980_37) == 251, "");

struct s_1401f7500_45;
struct s_1400016d0_33;

int8_t sub_1418d1980(struct s_1418d1980_0 *a1, struct s_1418d1980_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
