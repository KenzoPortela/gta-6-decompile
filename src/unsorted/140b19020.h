#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b19050_32 s_1400016d0_33
#define s_140b19180_0 s_1400016d0_33
#define s_140b19260_2 s_1400016d0_33
#define s_140b19180_33 s_1401eb240_34
#define s_140b19180_35 s_1401eb240_34
#define s_140b19260_44 s_1401ff050_34
#define s_140b19260_0 s_140b19050_0
#define s_140b19050_34 s_14002eb40_36
#define s_140b19100_32 s_1401ff050_33
#define s_140b19100_34 s_14002eb40_36
#define s_140b19180_36 s_1400b1780_35
#define s_140b19260_33 s_14000e2a0_37
#define s_140b19260_35 s_14048b700_56
#define s_140b19260_37 s_1401f7500_74
#define s_140b19260_38 s_140001440_32
#define s_140b19260_40 s_14012abe0_0
#define s_140b19260_41 s_14048b700_56
#define s_140b19260_42 s_140001440_34
#define s_140b19260_43 s_1401ff050_33
#define s_140b19260_46 s_1409a0030_37
#define s_140b19260_48 s_1400b3140_34

struct s_140b19050_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[68];
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[16];
            uint64_t f0xb0_64;
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[8];
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint8_t f0xce_8;
            uint8_t f0xcf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
            uint8_t _pad1_0x90[40];
            uint64_t f0xb8_64;
            uint8_t _pad1_0xc0[14];
            uint16_t f0xce_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19050_0) == 208, "");
struct s_140b19050_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19050_33) == 128, "");
struct s_140b19100_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19100_33) == 48, "");
struct s_140b19180_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19180_32) == 144, "");
struct s_140b19180_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19180_34) == 24, "");
struct s_140b19260_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19260_3) == 24, "");
struct s_140b19260_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19260_32) == 4288, "");
struct s_140b19260_34 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19260_34) == 4304, "");
struct s_140b19260_39 {
    uint8_t _pad_0x0[588];
    uint64_t f0x24c_64;
    uint8_t _pad_0x254[250];
    uint8_t f0x34e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19260_39) == 847, "");
struct s_140b19260_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19260_45) == 24, "");
struct s_140b19260_47 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19260_47) == 4272, "");
#define s_140b19260_36 class_1462f8ca0

struct class_1466315c0;
struct s_140b19050_0;
struct s_1400016d0_33;
struct s_140b19050_0;
struct s_1400016d0_33;
struct s_140b19260_3;

int8_t sub_140b19020(void);
void sub_140b19050(struct s_140b19050_0 *a1);
int8_t sub_140b19100(uint32_t a1, void *a2, void *a3, void *a4);
void *sub_140b19180(struct s_140b19180_0 *a1);
uint64_t sub_140b19220(uint32_t a1);
void sub_140b19260(struct s_140b19260_0 *a1, void *a2, struct s_140b19260_2 *a3, struct s_140b19260_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
