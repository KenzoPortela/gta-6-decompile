#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a8440_33 s_1400cacd0_33
#define s_1413a84b0_0 s_140001440_32
#define s_1413a84b0_32 s_1400f9670_36
#define s_1413a8520_32 s_140001830_35

struct s_1413a8440_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8440_32) == 32, "");

struct class_14662e450;
struct s_140001440_32;

void sub_1413a84b0(struct s_1413a84b0_0 *a1);
void *sub_1413a8520(void *a1);

#ifdef __cplusplus
}
#endif
