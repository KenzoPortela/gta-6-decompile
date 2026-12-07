#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa8c20_33 s_1400016d0_33
#define s_141aa8c20_32 s_141aa8420_33
#define s_141aa8c20_34 s_1417de020_35
#define s_141aa8c20_36 s_1400dd220_36
#define s_141aa8c20_37 s_14005b270_35
#define s_141aa8c20_38 s_14000b5b0_33

struct s_141aa8c20_1 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[20];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa8c20_1) == 136, "");
struct s_141aa8c20_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa8c20_35) == 4232, "");
#define s_141aa8c20_0 class_146522430

#define s_141aa8c20_0 class_146522430
struct class_146522430;
struct s_141aa8c20_1;

extern uint32_t g_149aa3950;

float sub_141aa8c20(struct s_141aa8c20_0 *a1, struct s_141aa8c20_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
