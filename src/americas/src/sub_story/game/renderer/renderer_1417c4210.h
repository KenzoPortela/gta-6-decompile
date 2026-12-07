#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c4210_32 s_1400016d0_33
#define s_1417c42d0_1 s_1400016d0_33
#define s_1417c42d0_32 s_140001440_32

struct s_1417c4210_33 {
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint8_t _pad_0x84c[8];
    uint32_t f0x854_32;
    uint8_t _pad_0x858[8];
    uint8_t f0x860_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4210_33) == 2145, "");
#define s_1417c4210_0 class_1465c83c0

struct class_1465c83c0;
struct s_1400016d0_33;

void sub_1417c4210(struct class_1465c83c0 *a1, uint8_t a2);
void sub_1417c42d0(uint8_t a1, struct s_1417c42d0_1 *a2);

#ifdef __cplusplus
}
#endif
