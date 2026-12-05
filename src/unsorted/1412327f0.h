#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412327f0_0 s_140096f50_41
#define s_141232930_33 s_140fa4330_32

struct s_141232930_1 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[43];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141232930_1) == 104, "");
struct s_141232930_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141232930_32) == 84, "");
struct s_1412329f0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412329f0_0) == 192, "");
#define s_1412329f0_1 class_1462e6510

struct s_140096f50_41;
struct s_141232930_1;
struct s_1412329f0_0;
#define s_1412329f0_1 class_1462e6510
struct class_1462e6510;

int32_t sub_1412327f0(struct s_1412327f0_0 *a1, struct s_1412329f0_1 *a2, struct s_141232930_1 *a3, uint32_t a4);
int32_t sub_141232930(void *a1, struct s_141232930_1 *a2);
void sub_1412329f0(struct s_1412329f0_0 *a1, struct s_1412329f0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
