#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140757ff0_32 s_1400016d0_33
#define s_140758030_0 s_1400016d0_33
#define s_140758090_32 s_1400016d0_33
#define s_140758030_1 s_140001440_32
#define s_140758030_32 s_140007210_32
#define s_140758030_34 s_1400b6b80_33
#define s_140758090_33 s_14000a690_32
#define s_140758090_34 s_1400095a0_32

struct s_140758030_33 {
    uint8_t _pad_0x0[2736];
    uint16_t f0xab0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140758030_33) == 2738, "");
#define s_140758090_0 class_1466295a0

struct class_1466295a0;
struct s_1400016d0_33;
struct s_140001440_32;

int8_t sub_140758030(struct s_140758030_0 *a1, struct s_140758030_1 *a2);
uint64_t sub_140758090(struct class_1466295a0 *a1);

#ifdef __cplusplus
}
#endif
