#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145907430_33 s_1400016d0_33
#define s_145907430_2 s_1401e8e10_1
#define s_145907430_32 s_141aa8420_33
#define s_145907430_1 s_141c1b400_32

struct s_145907530_0 {
    uint8_t _pad_0x0[376];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[20];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[135];
    union { uint32_t f0x218_32; float f0x218_f32; };
    union { uint32_t f0x21c_32; float f0x21c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145907530_0) == 544, "");
#define s_145907430_0 class_146522430

struct class_146522430;
struct s_141c1b400_32;
struct s_1401e8e10_1;
struct s_145907530_0;

int8_t sub_145907430(struct class_146522430 *a1, struct s_145907430_1 *a2, struct s_145907430_2 *a3);
int8_t sub_145907530(struct s_145907530_0 *a1, uint8_t a2, float a3);

#ifdef __cplusplus
}
#endif
