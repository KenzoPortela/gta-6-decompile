#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b8300_0 s_140094bc0_1
#define s_1408b8450_0 s_1408b83f0_0
#define s_1408b84c0_0 s_140003fc0_0

struct s_1408b83f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[14];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[9];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b83f0_0) == 105, "");
#define s_1408b8300_32 class_146628a10

struct s_140094bc0_1;
struct s_1408b83f0_0;
struct s_1408b83f0_0;
struct s_140003fc0_0;

extern uint64_t g_149ab1460;

void sub_1408b82f0(struct s_1408b8300_0 *a1);
void sub_1408b8300(struct s_1408b8300_0 *a1);
void sub_1408b83f0(struct s_1408b83f0_0 *a1);
void sub_1408b8450(struct s_1408b8450_0 *a1);
void sub_1408b84c0(struct s_1408b84c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
