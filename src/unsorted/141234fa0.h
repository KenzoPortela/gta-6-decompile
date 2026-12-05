#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141234fa0_0 s_140a22620_33
#define s_1412353f0_0 s_140a22620_33
#define s_1412353f0_32 s_1400554e0_0

struct s_141234fa0_1 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[256];
    uint16_t f0x130_16;
    uint8_t _pad_0x132[6];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[6];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234fa0_1) == 369, "");
struct s_141234fa0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234fa0_32) == 57, "");

struct s_140a22620_33;
struct s_141234fa0_1;
struct s_140a22620_33;

uint64_t sub_141234fa0(struct s_141234fa0_0 *a1, struct s_141234fa0_1 *a2);
int8_t sub_1412353f0(struct s_1412353f0_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_141235800(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
