#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac1b20_32 s_1401eadd0_0
#define s_140ac1bf0_32 s_1401eadd0_0
#define s_140ac1d60_32 s_1401eadd0_0
#define s_140ac1b20_1 s_140051d40_34
#define s_140ac1b20_33 s_140003ab0_36
#define s_140ac1bf0_33 s_140001440_32
#define s_140ac1bf0_36 s_140003730_35
#define s_140ac1bf0_37 s_140001440_34

struct s_140ac1bf0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1bf0_34) == 144, "");
struct s_140ac1bf0_35 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1bf0_35) == 7864, "");
struct s_140ac1bf0_38 {
    uint8_t _pad_0x0[1028];
    union { uint32_t f0x404_32; float f0x404_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1bf0_38) == 1032, "");
#define s_140ac1b20_0 class_1461fb4c0
#define s_140ac1bf0_0 class_1461fb4c0
#define s_140ac1d60_0 class_1461fb4c0
#define s_140ac1db0_0 class_1461fb4c0

struct class_1461fb4c0;
struct s_140051d40_34;

void sub_140ac1b20(struct class_1461fb4c0 *a1, struct s_140ac1b20_1 *a2);
void sub_140ac1bf0(struct class_1461fb4c0 *a1);
void sub_140ac1d60(struct class_1461fb4c0 *a1);
float sub_140ac1db0(struct class_1461fb4c0 *a1);

#ifdef __cplusplus
}
#endif
