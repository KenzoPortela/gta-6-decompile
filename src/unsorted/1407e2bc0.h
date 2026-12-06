#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e2cf0_0 s_1404cd4d0_0
#define s_1407e2dd0_0 s_1404cd4d0_0
#define s_1407e2cf0_32 s_1404cd4d0_32
#define s_1407e2dd0_35 s_1404cd4d0_32
#define s_1407e2bc0_32 s_140001440_32
#define s_1407e2dd0_32 s_140001440_32
#define s_1407e2dd0_33 s_140007210_32
#define s_1407e2dd0_34 s_1400019e0_34
#define s_1407e2dd0_36 s_140001440_32
#define s_1407e2dd0_37 s_140007210_32
#define s_1407e2dd0_38 s_1400019e0_34
#define s_1407e3030_32 s_140001440_34

struct s_1407e2cf0_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2cf0_16) == 68, "");
struct s_1407e2d70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2d70_0) == 68, "");

struct class_1461dcdf0;
struct s_1404cd4d0_0;
struct s_1407e2cf0_16;
struct s_1407e2d70_0;
struct s_1404cd4d0_0;

struct s_1407e2cf0_16 *sub_1407e2cf0(struct s_1407e2cf0_0 *a1);
void sub_1407e2d70(struct s_1407e2d70_0 *a1);
uint64_t sub_1407e2dd0(struct s_1407e2dd0_0 *a1, float a2, float a3, uint32_t a4);
int8_t sub_1407e3020(void *a1, uint32_t a2);
void *sub_1407e3030(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
