#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144521530_32 s_14005c700_43
#define s_1445215c0_32 s_140836870_32
#define s_144521a10_32 s_1401279b0_32

struct s_144521640_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[5];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1096];
            uint64_t f0x460_64;
            uint8_t f0x468_8;
            uint8_t _pad_0x469[7];
            uint32_t f0x470_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144521640_0) == 1140, "");
struct s_144521680_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144521680_32) == 64, "");
struct s_144521730_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[15];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144521730_32) == 88, "");
struct s_144521730_33 {
    uint8_t _pad_0x0[12673];
    uint8_t f0x3181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144521730_33) == 12674, "");
#define s_1445219a0_0 class_146627820
#define s_144521cd0_0 class_146627820

struct class_146627820;
struct class_146628390;
struct class_146628520;
struct s_144521640_0;

int32_t sub_1445215a0(struct class_146627820 *a1, uint32_t a2);
float sub_1445215c0(struct class_146627820 *a1, uint32_t a2);
int32_t sub_144521640(struct s_144521640_0 *a1, uint32_t a2);
void sub_144521960(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_1445219a0(struct class_146627820 *a1, uint32_t a2);
void sub_144521a10(struct class_146627820 *a1, uint32_t a2, double a3);
int32_t sub_144521b50(struct class_146627820 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7);
int32_t sub_144521cd0(struct class_146627820 *a1, uint32_t a2);
uint64_t sub_144521d50(struct class_146627820 *a1, uint32_t a2);
int32_t sub_144521d60(void *a1);
int32_t sub_144521da0(uint32_t a1, int32_t a2);
int8_t sub_144521dc0(struct class_146627820 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
