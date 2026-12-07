#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b5ce0_2 s_1400016d0_33
#define s_1443b66d0_0 s_1400016d0_33
#define s_1443b6850_1 s_1400016d0_33
#define s_1443b5c30_32 s_140334fa0_38
#define s_1443b5ce0_32 s_142842e40_42
#define s_1443b5d40_32 s_140354d70_43
#define s_1443b5d70_32 s_14000bb80_34
#define s_1443b5d70_33 s_1400065c0_32
#define s_1443b5d70_34 s_1400dd220_37
#define s_1443b6770_0 s_14003d350_38
#define s_1443b6770_32 s_14099c4f0_0
#define s_1443b67b0_32 s_14020b580_0
#define s_1443b67f0_32 s_140003c30_33
#define s_1443b6850_32 s_14000bb80_34
#define s_1443b6850_33 s_1400dd220_37
#define s_1443b6850_34 s_1400065c0_32
#define s_1443b6850_35 s_1401774e0_33
#define s_145238e00_0 s_1400016d0_33

struct s_1443b6420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[22];
    uint16_t f0x7e_16;
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[22];
    uint16_t f0xde_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b6420_0) == 224, "");
struct s_1443b66d0_32 {
    uint8_t _pad_0x0[440];
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b66d0_32) == 444, "");
#define s_1443b5c30_1 class_1462e68f0
#define s_1443b5910_0 class_1463708a0
#define s_1443b5aa0_0 class_1463708a0
#define s_1443b5c30_0 class_1463708a0
#define s_1443b5d70_0 class_1463708a0
#define s_1443b63d0_0 class_1463708a0
#define s_1443b6850_0 class_1463708a0

#define s_1443b5910_0 class_1463708a0
struct class_1463708a0;
#define s_1443b5aa0_0 class_1463708a0
struct class_1463708a0;
#define s_1443b5c30_0 class_1463708a0
struct class_1463708a0;
#define s_1443b5c30_1 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
#define s_1443b5d70_0 class_1463708a0
struct class_1463708a0;
#define s_1443b63d0_0 class_1463708a0
struct class_1463708a0;
struct s_1443b6420_0;
struct s_1400016d0_33;
struct s_14003d350_38;
#define s_1443b6850_0 class_1463708a0
struct class_1463708a0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149c37830;
extern uint32_t g_149c37834;

struct s_1443b5910_0 *sub_1443b5910(struct s_1443b5910_0 *a1);
void sub_1443b5a50(struct s_1443b5aa0_0 *a1);
void sub_1443b5aa0(struct s_1443b5aa0_0 *a1);
void sub_1443b5c30(struct s_1443b5c30_0 *a1, struct s_1443b5c30_1 *a2);
int8_t sub_1443b5ce0(float a1, float a2, struct s_1443b5ce0_2 *a3);
void *sub_1443b5d40(uint32_t a1);
void sub_1443b5d70(struct s_1443b5d70_0 *a1, void *a2);
int8_t sub_1443b63b0(uint32_t a1);
int8_t sub_1443b63d0(struct s_1443b63d0_0 *a1);
void sub_1443b6420(struct s_1443b6420_0 *a1, void *a2, struct s_1443b66d0_0 *a3, void *a4, uint64_t a5);
float sub_1443b66d0(struct s_1443b66d0_0 *a1);
int8_t sub_1443b6770(struct s_1443b6770_0 *a1, struct s_145238e00_0 *a2);
float sub_1443b67b0(uint32_t a1);
float sub_1443b67f0(uint32_t a1);
void sub_1443b6850(struct s_1443b6850_0 *a1, struct s_1443b6850_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
