#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d89860_1 s_1401eb240_34
#define s_140d89860_2 s_140545e30_1
#define s_140d89860_0 s_1408f7fa0_0
#define s_140d89890_0 s_140003340_34

struct s_140d89780_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89780_0) == 277, "");

struct s_140d89780_0;
struct s_1408f7fa0_0;
struct s_1401eb240_34;
struct s_140545e30_1;
struct s_140003340_34;

extern uint32_t g_14ab6c9d8;

struct s_140d89780_0 *sub_140d89780(struct s_140d89780_0 *a1, uint32_t a2);
uint64_t sub_140d89840(struct s_140d89860_0 *a1);
uint64_t sub_140d89860(struct s_140d89860_0 *a1, struct s_140d89860_1 *a2, struct s_140d89860_2 *a3, uint32_t a4);
struct s_140d89890_0 *sub_140d89890(struct s_140d89890_0 *a1);

#ifdef __cplusplus
}
#endif
