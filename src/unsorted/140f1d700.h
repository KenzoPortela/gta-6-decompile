#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f1d7b0_32 s_1400016d0_33
#define s_140f1d850_32 s_1400016d0_33
#define s_140f1d900_33 s_1400016d0_33
#define s_140f1e260_33 s_1400016d0_33
#define s_140f1e4c0_32 s_1400016d0_33
#define s_140f1e6a0_33 s_1400016d0_33
#define s_140f1e9f0_0 s_1400016d0_33
#define s_140f1e260_32 s_1400199d0_0
#define s_140f1dae0_0 s_140030170_0
#define s_140f1dc70_2 s_140030e40_0
#define s_140f1e260_1 s_140030e40_0
#define s_140f1db00_1 s_14026bba0_0
#define s_140f1d850_34 s_140341340_1
#define s_140f1db00_32 s_1404294a0_32
#define s_140f1dc70_32 s_14046f480_0
#define s_140f1d700_32 s_140001440_32
#define s_140f1d850_33 s_140007210_32
#define s_140f1db00_33 s_140014c20_0
#define s_140f1e070_0 s_140f1e000_0
#define s_140f1e160_0 s_140f1e000_0
#define s_140f1e260_35 s_14013b300_32
#define s_140f1e440_0 s_1406046d0_16
#define s_140f1e440_32 s_140001440_34
#define s_140f1e4c0_2 s_140030e90_1
#define s_140f1e7a0_32 s_140014c20_0
#define s_140f1e9f0_32 s_140003c30_33
#define s_140f1e9f0_33 s_14013b010_35
#define s_144fb8210_0 s_140030e40_0

struct s_140f1d900_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[89];
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d900_32) == 100, "");
struct s_140f1d900_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[304];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d900_34) == 449, "");
struct s_140f1db00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[528];
            uint64_t f0x210_64;
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[4];
            uint32_t f0x220_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[536];
            uint64_t f0x218_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1db00_0) == 548, "");
struct s_140f1dc70_1 {
    uint8_t _pad_0x0[373];
    uint8_t f0x175_8;
    uint8_t _pad_0x176[4610];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
    uint8_t _pad_0x137c[60];
    union { uint32_t f0x13b8_32; float f0x13b8_f32; };
    uint8_t _pad_0x13bc[64];
    uint8_t f0x13fc_8;
    uint8_t _pad_0x13fd[2327];
    uint8_t f0x1d14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dc70_1) == 7445, "");
struct s_140f1e000_0 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e000_0) == 524, "");
struct s_140f1e260_34 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e260_34) == 10464, "");
struct s_140f1e6a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e6a0_32) == 40, "");
struct s_140f1e6a0_34 {
    uint8_t _pad_0x0[12032];
    uint64_t f0x2f00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e6a0_34) == 12040, "");
struct s_140f1e6a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e6a0_35) == 200, "");
#define s_140f1d7b0_0 class_1463c6ea0
#define s_140f1d850_0 class_1463c6ea0
#define s_140f1dc70_0 class_1463c6ea0
#define s_140f1e260_0 class_1463c6ea0
#define s_140f1e4c0_0 class_1463c6ea0
#define s_140f1e6a0_0 class_1463c6ea0
#define s_140f1e9f0_34 class_1463e5de0

struct class_1463c2af0;
struct class_1463c6ea0;
struct class_14667ed10;
struct s_140030170_0;
struct s_140f1db00_0;
struct s_14026bba0_0;
struct s_140f1dc70_1;
struct s_140030e40_0;
struct s_140f1e000_0;
struct s_140f1e000_0;
struct s_140f1e000_0;
#define s_140f1e260_0 class_1463c6ea0
struct class_1463c6ea0;
struct s_140030e40_0;
struct s_1406046d0_16;
#define s_140f1e4c0_0 class_1463c6ea0
struct class_1463c6ea0;
struct s_140030e90_1;
#define s_140f1e6a0_0 class_1463c6ea0
struct class_1463c6ea0;
struct s_1400016d0_33;
struct s_140030e40_0;

extern const uint8_t g_14616b1a8[];

void sub_140f1d790(struct class_1463c6ea0 *a1);
void sub_140f1d7b0(struct class_1463c6ea0 *a1);
void sub_140f1d850(struct class_1463c6ea0 *a1);
int8_t class_1463c2af0__vf21(struct class_1463c2af0 *self);
void sub_140f1dae0(struct s_140f1dae0_0 *a1);
void sub_140f1db00(struct s_140f1db00_0 *a1, struct s_140f1db00_1 *a2, uint32_t a3);
int32_t sub_140f1dc70(struct class_1463c6ea0 *a1, struct s_140f1dc70_1 *a2, struct s_140f1dc70_2 *a3);
void sub_140f1e000(struct s_140f1e000_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_140f1e070(struct s_140f1e070_0 *a1, void *a2);
void sub_140f1e160(struct s_140f1e160_0 *a1, void *a2);
uint64_t sub_140f1e260(struct s_140f1e260_0 *a1, struct s_140f1e260_1 *a2, uint8_t a3);
int8_t sub_140f1e440(struct s_140f1e440_0 *a1, void *a2);
int8_t sub_140f1e4c0(struct s_140f1e4c0_0 *a1, struct s_144fb8210_0 *a2, struct s_140f1e4c0_2 *a3);
uint64_t sub_140f1e6a0(struct s_140f1e6a0_0 *a1);
uint128_t sub_140f1e7f0(float a1, uint128_t a2, uint128_t a3);
void sub_140f1e9f0(struct s_140f1e9f0_0 *a1);

#ifdef __cplusplus
}
#endif
