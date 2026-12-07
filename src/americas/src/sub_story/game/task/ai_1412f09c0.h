#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f09c0_0 s_140151590_0
#define s_1412f0b20_0 s_1401516f0_0
#define s_1412f0b20_1 s_140d3b020_0
#define s_1412f0b70_0 s_1412f0b20_1

struct s_1412f0b70_32 {
    uint8_t _pad_0x0[7];
    uint8_t f0x7_8;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0b70_32) == 16, "");
struct s_1412f0ba0_0 {
    uint8_t _pad_0x0[1808];
    uint32_t f0x710_32;
    uint32_t f0x714_32;
    uint64_t f0x718_64;
    uint8_t _pad_0x720[48];
    uint64_t f0x750_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0ba0_0) == 1880, "");
#define s_1412f09c0_32 class_146628a10

struct s_140151590_0;
struct s_1401516f0_0;
struct s_140d3b020_0;
struct s_140d3b020_0;
struct s_1412f0ba0_0;

uint64_t sub_1412f09c0(struct s_1412f09c0_0 *a1, uint32_t a2, struct s_1412f0ba0_0 *a3);
void sub_1412f0b20(struct s_1412f0b20_0 *a1, struct s_1412f0b20_1 *a2);
void class_146544aa0__vf2_off1(struct s_1412f0b70_0 *a1);
void sub_1412f0ba0(struct s_1412f0ba0_0 *a1);

#ifdef __cplusplus
}
#endif
