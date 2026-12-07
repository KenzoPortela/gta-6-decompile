#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140454a40_0 s_1400919e0_0
#define s_140454a40_32 s_140001440_34
#define s_140454be0_32 s_140001440_34

struct s_140454a40_2 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[92];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454a40_2) == 368, "");
struct s_140454a40_3 {
    uint8_t _pad_0x0[1588];
    uint32_t f0x634_32;
    uint8_t _pad_0x638[12];
    uint16_t f0x644_16;
    uint8_t _pad_0x646[126];
    uint8_t f0x6c4_8;
    uint8_t _pad_0x6c5[3];
    uint64_t f0x6c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454a40_3) == 1744, "");
struct s_140454a40_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[79];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[40];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[600];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[20];
    uint8_t f0x2f4_8;
    uint8_t _pad_0x2f5[827];
    uint32_t f0x630_32;
    uint32_t f0x634_32;
    uint32_t f0x638_32;
    uint8_t _pad_0x63c[8];
    uint16_t f0x644_16;
    uint8_t _pad_0x646[76];
    uint8_t f0x692_8;
    uint8_t _pad_0x693[2];
    uint8_t f0x695_8;
    uint8_t _pad_0x696[46];
    uint8_t f0x6c4_8;
    uint8_t _pad_0x6c5[3];
    uint64_t f0x6c8_64;
    uint32_t f0x6d0_32;
    uint8_t f0x6d4_8;
    uint8_t _pad_0x6d5[11];
    uint8_t f0x6e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454a40_33) == 1761, "");

struct s_1400919e0_0;
struct s_140454a40_2;
struct s_140454a40_3;

extern uint64_t g_14ab7f7f8;

void sub_140454a40(struct s_140454a40_0 *a1, void *a2, struct s_140454a40_2 *a3, struct s_140454a40_3 *a4, uint8_t a5, uint64_t a6);
int32_t sub_140454be0(void *a1);

#ifdef __cplusplus
}
#endif
