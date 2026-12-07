#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fe15b0_0 s_1400016d0_33
#define s_144fe15b0_32 s_140001440_32
#define s_144fe15b0_33 s_140d44ff0_0
#define s_144fe15b0_34 s_1400c87d0_33
#define s_144fe15b0_35 s_1414c14b0_0
#define s_144fe15b0_37 s_140133bc0_33
#define s_144fe15b0_38 s_144a02eb0_2
#define s_144fe15b0_39 s_140613f30_0
#define s_144fe15b0_41 s_140001550_33
#define s_144fe15b0_42 s_140707720_35
#define s_144fe15b0_43 s_140050480_35
#define s_144fe15b0_44 s_140032520_38
#define s_144fe15b0_45 s_14001a900_38
#define s_144fe15b0_46 s_14001a900_38
#define s_144fe15b0_47 s_14001a900_38
#define s_144fe15b0_48 s_14001a900_38
#define s_144fe15b0_49 s_14001a900_38
#define s_144fe15b0_50 s_14001a900_38
#define s_144fe15b0_51 s_14001a900_38
#define s_144fe15b0_52 s_14001a900_38
#define s_144fe15b0_53 s_140050480_35
#define s_144fe15b0_54 s_14001a900_38
#define s_144fe15b0_55 s_140707720_35
#define s_144fe15b0_56 s_14001a900_38
#define s_144eb41a0_0 s_1400016d0_33

struct s_144fe15b0_36 {
    uint8_t _pad_0x0[1136];
    union { uint32_t f0x470_32; float f0x470_f32; };
    uint8_t _pad_0x474[72];
    uint32_t f0x4bc_32;
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe15b0_36) == 1220, "");
struct s_144fe15b0_40 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[24];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe15b0_40) == 80, "");
struct s_144fe32e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[19];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe32e0_0) == 28, "");

struct class_1461f7650;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144fe32e0_0;

float sub_144fe15b0(struct s_144fe15b0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6);
void sub_144fe32e0(struct s_144fe32e0_0 *a1, float a2);
float sub_144fe3300(struct s_144eb41a0_0 *a1, void *a2, void *a3);
void *class_1461f7650__vf143(struct class_1461f7650 *self, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
