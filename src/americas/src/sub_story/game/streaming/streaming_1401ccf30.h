#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cd020_32 s_140001550_33
#define s_1401cd080_0 s_140073030_34
#define s_1401cd080_32 s_1400b7600_39

struct s_1401ccf30_0 {
    uint8_t _pad_0x0[312];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ccf30_0) == 313, "");
struct s_1401ccf30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ccf30_32) == 24, "");
struct s_1401cd020_0 {
    uint8_t _pad_0x0[2132];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
    uint8_t _pad_0x860[692];
    uint16_t f0xb14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cd020_0) == 2838, "");

struct s_1401ccf30_0;
struct s_1401cd020_0;
struct s_140073030_34;
struct s_1407aa0f0_1;

uint64_t sub_1401ccf30(struct s_1401ccf30_0 *a1, uint8_t a2);
void sub_1401cd020(struct s_1401cd020_0 *a1, struct s_1407aa0f0_1 *a2);
uint64_t sub_1401cd080(struct s_1401cd080_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
