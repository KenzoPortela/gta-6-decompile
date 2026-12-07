#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144193230_32 s_1400016d0_33
#define s_144193230_33 s_1400016d0_33
#define s_144193a30_32 s_141c80690_1
#define s_144193dc0_32 s_141c80690_1
#define s_144193f50_32 s_141c80690_1
#define s_1441939f0_32 s_140051bc0_1
#define s_144193a30_1 s_1400044d0_16
#define s_144193a30_3 s_1400044d0_16
#define s_144193f50_33 s_14000bb80_34

struct s_144193230_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[32];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[11];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144193230_34) == 144, "");
#define s_144193a30_0 class_1465af7b0
#define s_144193dc0_0 class_1465af7b0
#define s_144193f50_0 class_1465af7b0

struct class_1465af7b0;
struct s_1400044d0_16;
struct s_1400044d0_16;

int8_t sub_144193a30(struct class_1465af7b0 *a1, struct s_144193a30_1 *a2, void *a3, struct s_144193a30_3 *a4);
int32_t sub_144193dc0(struct class_1465af7b0 *a1, void *a2, void *a3);
int32_t sub_144193f50(struct class_1465af7b0 *a1, void *a2, void *a3);
float sub_1441942b0(float a1, float a2);

#ifdef __cplusplus
}
#endif
