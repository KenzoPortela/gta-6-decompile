#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143646e10_33 s_1401bcff0_0
#define s_143646e10_34 s_1401bcff0_0
#define s_143646f20_0 s_1401bcff0_0
#define s_143646e10_1 s_14002dec0_36
#define s_143646e10_32 s_1403c72a0_33
#define s_143646f20_32 s_14001cf20_0
#define s_143646f20_33 s_1402018a0_1
#define s_144e6e530_1 s_1400704c0_1

struct s_143646f20_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143646f20_1) == 16, "");

struct class_146483bd0;
struct s_14002dec0_36;
struct s_1401bcff0_0;
struct s_143646f20_1;
struct s_1400704c0_1;

int32_t sub_143646f20(struct s_143646f20_0 *a1, struct s_143646f20_1 *a2, struct s_144e6e530_1 *a3);

#ifdef __cplusplus
}
#endif
