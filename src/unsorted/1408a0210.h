#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a06b0_0 s_1400016d0_33
#define s_1408a06b0_32 s_1400ffa50_34
#define s_1408a0210_33 s_14001b020_1
#define s_1408a0210_34 s_1408a01b0_33
#define s_1408a0340_0 s_14004cb50_0
#define s_1408a0390_33 s_14004cba0_33
#define s_1408a0390_34 s_14001b020_1
#define s_1408a03e0_32 s_140082b10_32
#define s_1408a03e0_33 s_140225460_33
#define s_1408a03e0_34 s_140001440_32
#define s_1408a0510_32 s_14012e780_1
#define s_1408a06b0_33 s_140040ec0_34
#define s_1408a06b0_34 s_140003730_35
#define s_1408a06b0_35 s_140577b10_1
#define s_1408a0df0_1 s_14048a690_39
#define s_1451ab600_1 s_1401013c0_1

struct s_1408a0390_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0390_0) == 16, "");
struct s_1408a0390_32 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0390_32) == 1160, "");
struct s_1408a0920_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint16_t f0x1c_16;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[6];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[20];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0920_32) == 41, "");
struct s_1408a0920_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0920_33) == 34, "");
struct s_1408a0bf0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0bf0_0) == 31, "");
struct s_1408a0c50_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0c50_32) == 32, "");
#define s_1408a0540_0 class_146377070
#define s_1408a0620_0 class_146377070
#define s_1408a0df0_0 class_146377070
#define s_1408a0d90_0 class_14650ef70
#define s_1408a0340_2 class_14653df10
#define s_1408a04b0_0 class_14653df10
#define s_1408a04c0_0 class_14653df10
#define s_1408a04d0_0 class_14653df10
#define s_1408a0c50_0 class_14653df10
#define s_1408a0da0_0 class_14653f680
#define s_1408a0210_32 class_146628a10

struct class_146377070;
struct class_14653df10;
struct class_14653f5f0;
struct class_14653f680;
struct s_14004cb50_0;
#define s_1408a0340_2 class_14653df10
struct class_14653df10;
struct s_1408a0390_0;
#define s_1408a04d0_0 class_14653df10
struct class_14653df10;
struct s_1400016d0_33;
struct s_1408a0bf0_0;
#define s_1408a0c50_0 class_14653df10
struct class_14653df10;
#define s_1408a0d90_0 class_14650ef70
struct class_14650ef70;
struct s_14048a690_39;
struct s_1401013c0_1;

extern const uint8_t g_146377070[];
extern const uint8_t g_14653df10[];
extern const uint8_t g_14653f5b0[];
extern const uint8_t g_14653f680[];
extern uint64_t g_1492de7d0;
extern uint8_t g_1492de7d8[];
extern uint32_t g_1492de8c8;
extern uint32_t g_1492de8cc;
extern uint32_t g_1492de8d0;
extern uint32_t g_1492de8d4;
extern uint32_t g_1492de8d8;
extern uint64_t g_14ab72f78;
extern uint16_t g_14ab72f80;

uint64_t sub_1408a0210(void *a1, uint64_t a2, uint32_t a3, struct class_14653df10 *a4);
void sub_1408a0340(struct s_1408a0340_0 *a1, uint64_t a2, struct s_1408a0340_2 *a3);
void sub_1408a0390(struct s_1408a0390_0 *a1, uint64_t a2);
void sub_1408a04d0(struct s_1408a04d0_0 *a1, int32_t a2, uint64_t a3, uint64_t a4);
void *sub_1408a0540(struct class_14653f5f0 *self, struct s_1408a0df0_1 *a2, uint8_t a3, uint128_t a4);
void sub_1408a06b0(struct s_1408a06b0_0 *a1);
void *sub_1408a0bb0(void *a1, uint32_t a2);
int8_t sub_1408a0bf0(struct s_1408a0bf0_0 *a1, uint32_t a2, float a3, float a4, uint8_t a5, uint8_t a6);
void sub_1408a0c50(struct s_1408a0c50_0 *a1);
void sub_1408a0d80(struct s_1408a0d90_0 *a1);
void sub_1408a0d90(struct s_1408a0d90_0 *a1);
float sub_1408a0e90(float a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
