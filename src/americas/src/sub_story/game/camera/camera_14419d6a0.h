#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14419da20_32 s_1400016d0_33
#define s_14419da20_34 s_140f31930_1
#define s_14419d920_34 s_14419d700_33
#define s_14419d870_34 s_140001440_32
#define s_14419d920_32 s_1400f3720_50
#define s_14419da20_36 s_14419da20_35
#define s_14419de40_1 s_14419da20_35
#define s_143efa800_0 s_1413ca230_32

struct s_14419d700_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419d700_32) == 60, "");
struct s_14419d700_33 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419d700_33) == 60, "");
struct s_14419d870_32 {
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419d870_32) == 896, "");
struct s_14419d870_33 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419d870_33) == 432, "");
struct s_14419d920_33 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419d920_33) == 72, "");
struct s_14419da20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[400];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[196];
    uint32_t f0x274_32;
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419da20_33) == 636, "");
struct s_14419da20_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[160];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[764];
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[20];
    uint32_t f0x3cc_32;
    uint8_t _pad_0x3d0[164];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[36];
    uint8_t f0x49c_8;
    uint8_t _pad_0x49d[7];
    uint8_t f0x4a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419da20_35) == 1189, "");
struct s_14419de40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419de40_32) == 16, "");
#define s_14419d920_0 class_1465b0cc0
#define s_14419da20_0 class_1465b0cc0

struct class_1465b0cc0;
struct s_1413ca230_32;
struct s_14419da20_35;

int8_t class_1465b0cc0__vf1(uint64_t a1, uint32_t a2);
void *class_1465b0cc0__vf2(uint64_t a1, void *a2);
void sub_14419d920(struct class_1465b0cc0 *a1, uint32_t a2);
void sub_14419da20(struct class_1465b0cc0 *a1);
void sub_14419de40(uint32_t a1, struct s_14419de40_1 *a2, struct s_143efa800_0 *a3);

#ifdef __cplusplus
}
#endif
