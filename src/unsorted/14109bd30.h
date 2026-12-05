#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109bd30_32 s_1400016d0_33
#define s_14109bd30_35 s_14002cd70_0
#define s_14109bd30_36 s_140003340_34
#define s_140066b50_0 s_14004d4a0_0

struct s_14109bd30_33 {
    uint8_t _pad_0x0[10640];
    union { uint32_t f0x2990_32; float f0x2990_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109bd30_33) == 10644, "");
#define s_14109bd30_0 class_146411980
#define s_14109bd30_34 class_14653e240

struct class_146411980;
struct s_14004d4a0_0;

void sub_14109bd30(struct class_146411980 *a1, void *a2);
int8_t sub_14109c160(struct s_140066b50_0 *a1);

#ifdef __cplusplus
}
#endif
