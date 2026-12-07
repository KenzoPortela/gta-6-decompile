#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ab8d0_2 s_140140740_2
#define s_144fb99d0_0 s_14045f6e0_48

struct s_1406ab8d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[148];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[1];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ab8d0_32) == 215, "");

struct class_1465f7880;
struct s_140140740_3;
struct s_140140740_2;
struct s_14045f6e0_48;

uint64_t sub_1406abbe0(uint64_t a1, uint32_t a2);
int32_t sub_1406abbf0(void *a1, struct s_144fb99d0_0 *a2);
uint64_t sub_1406abc10(uint32_t a1, void *a2);
uint64_t sub_1406abc40(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
