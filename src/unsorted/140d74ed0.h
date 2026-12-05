#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d74ed0_32 s_1400dddc0_43
#define s_140d750e0_0 s_140d74ed0_32
#define s_140d752a0_0 s_140d74ed0_32
#define s_1452fb930_2 s_145273380_1

struct s_140d753e0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d753e0_0) == 100, "");

struct class_1466d1480;
struct s_1400dddc0_43;
struct s_1400dddc0_43;
struct s_140d753e0_0;
struct s_145273380_1;

extern v128_t g_149e1da00;

uint64_t sub_140d750e0(struct s_140d750e0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6);
uint128_t sub_140d75250(void *a1, void *a2, void *a3);
void sub_140d752a0(struct s_140d752a0_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_140d753e0(struct s_140d753e0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
