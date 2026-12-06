#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140afe9c0_32 s_1400016d0_33
#define s_140aff730_32 s_14002cb00_35
#define s_140afe9c0_35 s_14002cd70_0
#define s_140afed70_32 s_140320100_32
#define s_140afe9c0_33 s_1400e7bc0_33
#define s_140afe9c0_34 s_140001550_33
#define s_140afede0_0 s_1400056a0_0
#define s_140aff090_32 s_140049890_33
#define s_140aff730_0 s_140aff260_32
#define s_140aff260_34 s_140001440_32
#define s_140aff260_35 s_140049ac0_32
#define s_140aff260_39 s_1402d07b0_32
#define s_140aff7e0_16 s_140003340_34
#define s_140aff7e0_32 s_140003340_34
#define s_140aff800_16 s_140050480_35
#define s_140aff800_32 s_140050480_35
#define s_140aff850_16 s_140003730_35
#define s_140aff850_32 s_140003730_35
#define s_140047dc0_0 s_14002cb00_35

struct s_140afe9c0_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe9c0_1) == 2128, "");
struct s_140afe9c0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe9c0_36) == 64, "");
struct s_140afef10_1 {
    uint8_t _pad_0x0[4240];
    union { uint32_t f0x1090_32; float f0x1090_f32; };
    uint8_t _pad_0x1094[516];
    union { uint32_t f0x1298_32; float f0x1298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afef10_1) == 4764, "");
struct s_140afef10_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afef10_2) == 24, "");
struct s_140aff090_1 {
    uint8_t _pad_0x0[4808];
    union { uint32_t f0x12c8_32; float f0x12c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff090_1) == 4812, "");
struct s_140aff260_1 {
    uint8_t _pad_0x0[4252];
    uint32_t f0x109c_32;
    uint8_t _pad_0x10a0[208];
    uint64_t f0x1170_64;
    uint8_t _pad_0x1178[284];
    uint32_t f0x1294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff260_1) == 4760, "");
struct s_140aff260_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[22];
    uint16_t f0x8e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff260_32) == 144, "");
struct s_140aff260_33 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff260_33) == 2128, "");
struct s_140aff260_36 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[352];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff260_36) == 472, "");
struct s_140aff260_37 {
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[1660];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff260_37) == 2144, "");
struct s_140aff260_38 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[2056];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff260_38) == 2144, "");
#define s_140aff090_33 class_1463e2310
#define s_140afed70_0 class_146514d80
#define s_140afef10_0 class_146514d80
#define s_140aff090_0 class_146514d80
#define s_140aff260_0 class_146514d80

struct class_1463e2020;
struct class_146514a70;
struct class_146514d80;
struct s_14002cb00_35;
struct s_140afe9c0_1;
struct s_1400056a0_0;
struct s_140afef10_1;
struct s_140afef10_2;
struct s_140aff090_1;
struct s_140aff260_1;
struct s_140aff260_32;

extern const v256_t g_146174520;

int8_t sub_140afed70(struct class_146514a70 *a1, uint32_t a2, void *a3, void *a4);
void *sub_140afede0(struct s_140afede0_0 *a1);
void sub_140afef10(struct class_146514d80 *a1, struct s_140afef10_1 *a2, struct s_140afef10_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11);
int32_t sub_140aff650(struct s_140047dc0_0 *a1, uint32_t a2, void *a3);
void *sub_140aff660(void *a1, int32_t a2);
void *sub_140aff680(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_140aff730(struct s_140aff730_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_140aff7e0(void *a1);
void sub_140aff800(void *a1);
void *sub_140aff820(void *a1);
void sub_140aff850(void *a1);

#ifdef __cplusplus
}
#endif
