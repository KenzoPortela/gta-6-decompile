#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411bf750_32 s_140001550_32
#define s_1411bf750_33 s_1400313f0_36
#define s_1411bf750_34 s_140003a10_33
#define s_1411bf750_35 s_140003a10_33
#define s_1411bf750_36 s_140003a10_33
#define s_1411bf750_37 s_140003a10_33
#define s_1411bf750_38 s_140003a10_33
#define s_1411bf750_39 s_140003a10_33
#define s_1411bf750_40 s_140003a10_33
#define s_1411bf750_41 s_140003a10_33
#define s_1411bf750_42 s_140003a10_33
#define s_1411bf750_43 s_140003a10_33

struct s_1411bf750_2 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[266];
    uint8_t f0x112_8;
    uint8_t _pad_0x113[1];
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint8_t _pad_0x118[266];
    uint8_t f0x222_8;
    uint8_t _pad_0x223[1];
    union { uint32_t f0x224_32; float f0x224_f32; };
    uint8_t _pad_0x228[266];
    uint8_t f0x332_8;
    uint8_t _pad_0x333[1];
    union { uint32_t f0x334_32; float f0x334_f32; };
    uint8_t _pad_0x338[266];
    uint8_t f0x442_8;
    uint8_t _pad_0x443[1];
    union { uint32_t f0x444_32; float f0x444_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf750_2) == 1096, "");

struct s_1411bf750_2;

extern uint64_t g_147b97250;
extern uint64_t g_147b97260;

void sub_1411bf750(uint64_t a1, uint64_t a2, struct s_1411bf750_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
