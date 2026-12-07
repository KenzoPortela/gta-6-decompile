#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8f8a0_0 s_14004c170_33
#define s_144f8fb50_2 s_14004c170_33
#define s_144f8f410_33 s_140264220_34
#define s_144f8fa00_32 s_14052fd70_32
#define s_144f8f410_35 s_140673090_35
#define s_144f8f410_40 s_144eb8bb0_41
#define s_144f8f410_2 s_141143bf0_32
#define s_144f8f410_34 s_14017f470_34
#define s_144f8f410_38 s_14003aff0_32
#define s_144f8f410_39 s_14017f470_34
#define s_144f8f410_42 s_14003aff0_32
#define s_144f8fb50_0 s_14007c4d0_32
#define s_144f8fc70_1 s_140003340_34
#define s_144f8fcc0_1 s_140003340_34
#define s_144f8fd10_1 s_140003340_34
#define s_144f8fd60_1 s_140003340_34

struct s_144f8f410_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[272];
    uint64_t f0x130_64;
    union { uint32_t f0x138_32; float f0x138_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8f410_32) == 316, "");
struct s_144f8f410_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8f410_36) == 44, "");
struct s_144f8f410_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8f410_37) == 24, "");
struct s_144f8f410_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8f410_41) == 24, "");
struct s_144f8fa00_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fa00_2) == 180, "");
struct s_144f8fa00_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
    uint32_t f0x89_32;
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fa00_33) == 142, "");
struct s_144f8fd60_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fd60_32) == 16, "");
#define s_144f8f410_0 class_1466d0d20
#define s_144f8f8a0_2 class_1466d0d20
#define s_144f8fa00_0 class_1466d0d20

struct class_1466d1ac0;
struct class_1466d2390;
#define s_144f8f410_0 class_1466d0d20
struct class_1466d0d20;
struct s_141143bf0_32;
struct s_14004c170_33;
#define s_144f8f8a0_2 class_1466d0d20
struct class_1466d0d20;
#define s_144f8fa00_0 class_1466d0d20
struct class_1466d0d20;
struct s_144f8fa00_2;
struct s_14007c4d0_32;
struct s_14004c170_33;
struct s_140003340_34;
struct s_140003340_34;
struct s_140003340_34;
struct s_140003340_34;

void sub_144f8f410(struct s_144f8f410_0 *a1, void *a2, struct s_144f8f410_2 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144f8f8a0(struct s_144f8f8a0_0 *a1, void *a2, struct s_144f8f8a0_2 *a3, uint64_t a4, uint64_t a5);
int32_t sub_144f8f9e0(void *a1, uint32_t a2);
void sub_144f8fa00(struct s_144f8fa00_0 *a1, void *a2, struct s_144f8fa00_2 *a3);
void sub_144f8fb10(void *a1, uint8_t a2, uint8_t a3);
uint64_t sub_144f8fb40(void);
void sub_144f8fb50(struct s_144f8fb50_0 *a1, void *a2, struct s_144f8fb50_2 *a3);
int32_t sub_144f8fc70(void *a1, struct s_144f8fc70_1 *a2, void *a3);
int32_t sub_144f8fcc0(void *a1, struct s_144f8fcc0_1 *a2, void *a3);
int32_t sub_144f8fd10(void *a1, struct s_144f8fd10_1 *a2, void *a3);
int32_t sub_144f8fd60(void *a1, struct s_144f8fd60_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
