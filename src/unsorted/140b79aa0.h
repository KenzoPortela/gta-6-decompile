#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b79d70_0 s_1400016d0_33
#define s_140b79d90_0 s_1400016d0_33
#define s_140b79db0_0 s_1400016d0_33
#define s_140b79dd0_0 s_1400016d0_33
#define s_140b79e40_1 s_1400016d0_33
#define s_140b79f20_1 s_1400016d0_33
#define s_140b79aa0_0 s_140a5bdf0_0
#define s_140b7a1c0_0 s_140a5bdf0_0
#define s_140b79aa0_32 s_140001440_34
#define s_140b79e40_32 s_140019720_34
#define s_140b79f80_1 s_1401d85a0_41
#define s_140b79f80_33 s_1400b1780_35

struct s_140b79aa0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79aa0_1) == 24, "");
struct s_140b79df0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint16_t f0x16_16;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79df0_0) == 25, "");
struct s_140b79df0_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[768];
    uint16_t f0x318_16;
    uint8_t _pad_0x31a[374];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[508];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[2864];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79df0_1) == 4553, "");
struct s_140b79f80_0 {
    uint8_t _pad_0x0[332];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79f80_0) == 340, "");
struct s_140b79f80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79f80_32) == 24, "");
struct s_140b7a090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[424];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a090_0) == 452, "");
struct s_140b7a1c0_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[159];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
    uint8_t f0xf1_8;
    uint8_t f0xf2_8;
    uint8_t f0xf3_8;
    uint8_t f0xf4_8;
    uint8_t f0xf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a1c0_1) == 246, "");
#define s_140b79f80_2 class_14646f650

struct s_1403504e0_0;
struct s_140a5bdf0_0;
struct s_140b79aa0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140b79df0_0;
struct s_140b79df0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140b79f80_0;
struct s_1401d85a0_41;
#define s_140b79f80_2 class_14646f650
struct class_14646f650;
struct s_140b7a090_0;
struct s_140a5bdf0_0;
struct s_140b7a1c0_1;

int8_t sub_140b79aa0(struct s_140b79aa0_0 *a1, struct s_140b79aa0_1 *a2, struct s_140b79e40_1 *a3, struct s_140b79e40_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14);
int32_t sub_140b79d70(struct s_140b79d70_0 *a1);
int32_t sub_140b79d90(struct s_140b79d90_0 *a1);
int32_t sub_140b79db0(struct s_140b79db0_0 *a1);
int32_t sub_140b79dd0(struct s_140b79dd0_0 *a1);
void sub_140b79df0(struct s_140b79df0_0 *a1, struct s_140b79df0_1 *a2);
void sub_140b79e40(void *a1, struct s_140b79e40_1 *a2);
void sub_140b79f20(void *a1, struct s_140b79f20_1 *a2);
void sub_140b79f80(struct s_140b79f80_0 *a1, struct s_140b79f80_1 *a2, struct s_140b79f80_2 *a3);
struct s_140b7a090_0 *sub_140b7a090(struct s_140b7a090_0 *a1, void *a2, void *a3);
void sub_140b7a100(struct s_1403504e0_0 *a1);
void sub_140b7a160(struct s_1403504e0_0 *a1);
void sub_140b7a1c0(struct s_140b7a1c0_0 *a1, struct s_140b7a1c0_1 *a2);

#ifdef __cplusplus
}
#endif
