#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140984280_32 s_1400525e0_35
#define s_140984af0_32 s_1400525e0_35
#define s_140984770_1 s_140194bd0_0
#define s_140984770_33 s_140194bd0_0
#define s_140985480_1 s_140194bd0_0
#define s_140985730_0 s_140194bd0_0
#define s_1409858d0_0 s_140194bd0_0
#define s_140984280_33 s_1403b4f50_33
#define s_140984af0_36 s_1403b4f50_33
#define s_140984280_2 s_1404f09f0_1
#define s_140984770_0 s_1404f09f0_1
#define s_140984af0_1 s_1404f09f0_1
#define s_1409852f0_1 s_1404f09f0_1
#define s_1409852f0_0 s_1407c4390_0
#define s_140985a80_0 s_1407c47d0_0
#define s_140984280_1 s_140013a90_1
#define s_140984770_32 s_14000d780_32
#define s_140984af0_34 s_1407c4390_34
#define s_140984af0_35 s_1400193b0_32
#define s_140985480_0 s_14035c1a0_32
#define s_140985510_0 s_140088f00_0
#define s_140985590_1 s_140007b80_0
#define s_140985730_32 s_140108a20_32
#define s_140985730_33 s_140108a20_32
#define s_1409858d0_32 s_140108a20_32
#define s_140985a80_1 s_1400095e0_32
#define s_1407c4390_0 s_140003fc0_0
#define s_1407c47d0_0 s_140003fc0_0
#define s_144d9e2f0_0 s_1400525e0_35

struct s_140984280_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint32_t f0x7_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984280_3) == 20, "");
struct s_140984af0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint32_t f0x7_32;
            uint8_t _pad1_0xb[9];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984af0_2) == 28, "");
struct s_140984af0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984af0_33) == 56, "");
struct s_140985590_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint8_t _pad1_0x18[1];
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad1_0x1c[1];
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985590_0) == 32, "");
#define s_140984af0_0 class_146546070

struct class_1461d74b0;
struct class_146546070;
struct s_140013a90_1;
struct s_1404f09f0_1;
struct s_140984280_3;
struct s_1404f09f0_1;
struct s_140194bd0_0;
struct s_1404f09f0_1;
struct s_140984af0_2;
struct s_140003fc0_0;
struct s_1404f09f0_1;
struct s_14035c1a0_32;
struct s_140194bd0_0;
struct s_140088f00_0;
struct s_140985590_0;
struct s_140007b80_0;
struct s_140194bd0_0;
struct s_140194bd0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_1400525e0_35;

extern const uint8_t g_1461d74b0[];

void sub_140984280(struct class_146546070 *a1, struct s_140984280_1 *a2, struct s_140984280_2 *a3, struct s_140984280_3 *a4, uint64_t a5, uint64_t a6);
void sub_1409846d0(struct s_144d9e2f0_0 *a1, void *a2, uint32_t a3);
void sub_140984770(struct s_140984770_0 *a1, struct s_140984770_1 *a2);
void sub_140984af0(struct class_146546070 *a1, struct s_140984af0_1 *a2, struct s_140984af0_2 *a3);
int32_t sub_1409852f0(struct s_1409852f0_0 *a1, struct s_1409852f0_1 *a2);
void sub_140985480(struct s_140985480_0 *a1, struct s_140985480_1 *a2);
int8_t sub_140985510(struct s_140985510_0 *a1);
void sub_140985590(struct s_140985590_0 *a1, struct s_140985590_1 *a2);
void sub_140985730(struct s_140985730_0 *a1);
void sub_1409858d0(struct s_1409858d0_0 *a1, uint32_t a2);
void sub_140985a80(struct s_140985a80_0 *a1, struct s_140985a80_1 *a2);

#ifdef __cplusplus
}
#endif
