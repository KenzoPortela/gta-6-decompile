#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef69c0_32 s_14016d2d0_32

struct s_140ef69c0_2 {
    uint8_t _pad_0x0[900];
    uint32_t f0x384_32;
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef69c0_2) == 912, "");
#define s_140ef69c0_1 class_146696f80
#define s_140ef69c0_0 class_146721410
#define s_140ef8090_0 class_146721410

struct class_146721410;
#define s_140ef69c0_1 class_146696f80
struct class_146696f80;
struct s_140ef69c0_2;

void sub_140ef69c0(struct class_146721410 *a1, struct s_140ef69c0_1 *a2, struct s_140ef69c0_2 *a3, void *a4, uint64_t a5);
uint128_t sub_140ef8080(void *a1, void *a2);
int8_t sub_140ef8090(struct class_146721410 *a1);
uint128_t sub_140ef80d0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
