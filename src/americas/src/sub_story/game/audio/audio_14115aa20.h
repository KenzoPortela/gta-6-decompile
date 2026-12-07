#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14115ac60_32 s_1400bf7d0_0
#define s_14115ac60_0 s_1404a2380_0
#define s_14115aa20_32 s_14003aff0_32
#define s_14115ac60_35 s_140004220_32
#define s_14115af50_32 s_140094bc0_1
#define s_14115af50_33 s_14020a340_34
#define s_14115af50_34 s_140006c10_32

struct s_14115abc0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[5];
    uint8_t f0x73_8;
    uint8_t _pad_0x74[28];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115abc0_1) == 160, "");
struct s_14115ac60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115ac60_33) == 16, "");
struct s_14115ac60_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115ac60_34) == 16, "");

struct s_14115abc0_1;
struct s_1404a2380_0;

extern uint8_t g_1498f7858[];
extern uint32_t g_1498f7860;

uint64_t sub_14115aa20(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11);
uint64_t sub_14115ab20(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11);
uint64_t sub_14115abc0(struct s_14115ac60_0 *a1, struct s_14115abc0_1 *a2, void *a3);
void *sub_14115ac60(struct s_14115ac60_0 *a1, uint128_t a2, uint64_t a3, void *a4);
uint64_t sub_14115af50(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint64_t a11, uint32_t a12);

#ifdef __cplusplus
}
#endif
