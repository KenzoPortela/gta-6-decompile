#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c737e0_32 s_14001a000_35
#define s_140c74080_1 s_140118050_0
#define s_140c74080_2 s_140118050_0
#define s_140c747c0_32 s_140183fc0_32
#define s_140c747c0_33 s_1403c84d0_38
#define s_140c747c0_34 s_140001440_32
#define s_140c747c0_35 s_140003c30_33

struct s_140c747c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[504];
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[24];
    union { uint32_t f0x21c_32; float f0x21c_f32; };
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    uint8_t _pad_0x228[28];
    uint8_t f0x244_8;
    uint8_t _pad_0x245[39];
    uint32_t f0x26c_32;
    uint8_t f0x270_8;
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c747c0_0) == 626, "");
struct s_140c747c0_36 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c747c0_36) == 136, "");
#define s_140c73e90_0 class_1465b8b40
#define s_140c73f80_0 class_1465bc2c0

struct class_1465b8b40;
struct class_1465bc2c0;
#define s_140c73f80_0 class_1465bc2c0
struct class_1465bc2c0;
struct s_140118050_0;
struct s_140118050_0;
struct s_140c747c0_0;

void sub_140c73d40(uint128_t a1, struct s_140c74080_1 *a2, struct s_140c74080_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_140c73e90(struct class_1465b8b40 *a1);
int32_t sub_140c73f80(struct s_140c73f80_0 *a1);
void sub_140c74080(float a1, struct s_140c74080_1 *a2, struct s_140c74080_2 *a3, void *a4, uint8_t a5, uint64_t a6);
void sub_140c747c0(struct s_140c747c0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
