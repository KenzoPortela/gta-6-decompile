#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c22f10_32 s_140008b80_1
#define s_140c22f10_33 s_140001440_34
#define s_140c22f10_34 s_1401fc5c0_97
#define s_140c22f10_36 s_140051bc0_1

struct s_140c22f10_0 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint8_t _pad_0x308[24];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22f10_0) == 804, "");
#define s_140c22f10_35 class_146628a10

struct s_140c22f10_0;

void sub_140c22f10(struct s_140c22f10_0 *a1);
void *sub_140c23150(int32_t a1);

#ifdef __cplusplus
}
#endif
