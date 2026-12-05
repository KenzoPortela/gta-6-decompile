#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f7be80_0 s_140280e60_34
#define s_140f7c190_0 s_140280e60_34
#define s_140f7c190_32 s_1403e5eb0_0
#define s_140f7c270_0 s_1403e5eb0_0
#define s_140f7c6c0_0 s_1403e5eb0_0
#define s_140f7be80_2 s_14047f840_33
#define s_140f7c380_1 s_14047f840_33
#define s_140f7c290_0 s_140513ef0_0
#define s_140f7c190_2 s_1409027d0_1
#define s_140902f30_1 s_1409027d0_1
#define s_144e2cca0_0 s_140513ef0_32

struct s_140f7be80_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[676];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[8];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[76];
    uint8_t f0x314_8;
    uint8_t _pad_0x315[27];
    uint32_t f0x330_32;
    uint64_t f0x334_64;
    uint8_t f0x33c_8;
    uint8_t _pad_0x33d[19];
    uint32_t f0x350_32;
    uint64_t f0x354_64;
    uint8_t f0x35c_8;
    uint8_t _pad_0x35d[75];
    uint8_t f0x3a8_8;
    uint8_t _pad_0x3a9[39];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[8];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[4];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[3];
    uint32_t f0x3ec_32;
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[8];
    uint32_t f0x3fc_32;
    uint8_t _pad_0x400[4];
    uint8_t f0x404_8;
    uint8_t _pad_0x405[60];
    uint16_t f0x441_16;
    uint8_t f0x443_8;
    uint8_t _pad_0x444[2];
    uint8_t f0x446_8;
    uint8_t _pad_0x447[1];
    uint64_t f0x448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7be80_32) == 1104, "");
struct s_140f7c290_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c290_2) == 21, "");
struct s_140f7c320_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3480];
    uint64_t f0xda0_64;
    uint64_t f0xda8_64;
    uint8_t _pad_0xdb0[384];
    uint64_t f0xf30_64;
    uint8_t _pad_0xf38[2568];
    uint64_t f0x1940_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c320_0) == 6472, "");
struct s_140f7c380_0 {
    uint8_t _pad_0x0[6688];
    union { uint32_t f0x1a20_32; float f0x1a20_f32; };
    uint8_t _pad_0x1a24[4];
    uint32_t f0x1a28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c380_0) == 6700, "");
struct s_140f7c380_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c380_2) == 28, "");
#define s_140f7c6c0_32 class_146628a10

struct s_1409027d0_1;
#define s_140f20b70_1 class_1461bf888
struct class_1461bf888;
struct s_140280e60_34;
struct s_14047f840_33;
struct s_140280e60_34;
struct s_1409027d0_1;
struct s_1403e5eb0_0;
struct s_140513ef0_0;
struct s_140f7c290_2;
struct s_140f7c320_0;
struct s_140f7c380_0;
struct s_14047f840_33;
struct s_140f7c380_2;
struct s_1403e5eb0_0;
struct s_140513ef0_32;

void sub_140f7be80(struct s_140f7be80_0 *a1, struct s_140f20b70_1 *a2, struct s_140f7be80_2 *a3, struct s_140902f30_1 *a4);
void sub_140f7c190(struct s_140f7c190_0 *a1, struct s_140f7c380_1 *a2, struct s_140f7c190_2 *a3, uint8_t a4);
void *sub_140f7c270(struct s_140f7c270_0 *a1);
void sub_140f7c290(struct s_140f7c290_0 *a1, struct s_140f7c380_1 *a2, struct s_140f7c290_2 *a3);
void sub_140f7c320(struct s_140f7c320_0 *a1);
void sub_140f7c370(struct s_144e2cca0_0 *a1);
void sub_140f7c380(struct s_140f7c380_0 *a1, struct s_140f7c380_1 *a2, struct s_140f7c380_2 *a3);
void sub_140f7c550(void *a1, void *a2, uint32_t a3, float a4, uint32_t a5);
float sub_140f7c5d0(void *a1, uint32_t a2);
uint64_t sub_140f7c6c0(struct s_140f7c6c0_0 *a1);

#ifdef __cplusplus
}
#endif
