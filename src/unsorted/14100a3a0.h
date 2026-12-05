#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100a5b0_32 s_1400016d0_33
#define s_14100a3a0_1 s_140067360_1
#define s_14100a5b0_35 s_14046f480_0
#define s_14100a3a0_32 s_140001440_32
#define s_14100a5b0_36 s_140003340_36

struct s_14100a3a0_33 {
    uint8_t _pad_0x0[5112];
    uint32_t f0x13f8_32;
    uint8_t f0x13fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a3a0_33) == 5117, "");
struct s_14100a5b0_33 {
    uint8_t _pad_0x0[5116];
    uint8_t f0x13fc_8;
    uint8_t _pad_0x13fd[5339];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[176];
    union { uint32_t f0x2990_32; float f0x2990_f32; };
    uint8_t _pad_0x2994[145];
    uint8_t f0x2a25_8;
    uint8_t _pad_0x2a26[6930];
    uint8_t f0x4538_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a5b0_33) == 17721, "");
struct s_14100a5b0_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[21];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[54];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a5b0_34) == 138, "");
#define s_14100a5b0_0 class_1463c6ea0
#define s_14100a5b0_37 class_1463e5de0

struct class_1463c6900;
struct s_140067360_1;

int8_t sub_14100a5a0(uint32_t a1, uint8_t a2);
void sub_14100a5b0(struct class_1463c6900 *a1);

#ifdef __cplusplus
}
#endif
