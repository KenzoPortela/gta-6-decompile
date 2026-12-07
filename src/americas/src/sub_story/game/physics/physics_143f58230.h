#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f58230_0 s_1400554e0_0
#define s_143f58250_16 s_140073030_34
#define s_143f58430_32 s_140261fe0_0
#define s_143f58490_0 s_140002c80_32
#define s_143f58490_32 s_140001440_34
#define s_143f58490_33 s_140001440_34
#define s_143f58490_34 s_140001440_34

struct s_143f58290_32 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f58290_32) == 34, "");
struct s_143f58430_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f58430_0) == 18, "");

struct s_1400554e0_0;
struct s_143f58430_0;
struct s_140002c80_32;

int8_t sub_143f58230(struct s_143f58230_0 *a1);
uint8_t sub_143f58250(void *a1);
void sub_143f58290(uint32_t a1, uint64_t a2);
int16_t sub_143f58430(struct s_143f58430_0 *a1);
void sub_143f58490(struct s_143f58490_0 *a1, uint32_t a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
