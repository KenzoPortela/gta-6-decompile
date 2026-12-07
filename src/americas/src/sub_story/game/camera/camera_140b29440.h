#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b29440_0 s_1400016d0_33
#define s_140b29440_1 s_1400016d0_33
#define s_140b29580_0 s_1400016d0_33
#define s_140b295d0_1 s_1400016d0_33
#define s_140b2a050_37 s_14002ca80_1
#define s_140b295d0_32 s_14002cd70_0
#define s_140b29440_32 s_140423560_37
#define s_140b295d0_33 s_1400095a0_32
#define s_140b295d0_39 s_140066dc0_40
#define s_140b295d0_40 s_1400095a0_32
#define s_140b295d0_43 s_140066dc0_40
#define s_140b2a050_32 s_14006ba10_33
#define s_140b2a050_34 s_140049ac0_32
#define s_140b2a050_35 s_14004a9e0_33
#define s_140b2a050_36 s_1402a55c0_32

struct s_140b295d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_34) == 16, "");
struct s_140b295d0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_35) == 40, "");
struct s_140b295d0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_36) == 156, "");
struct s_140b295d0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_37) == 16, "");
struct s_140b295d0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_38) == 40, "");
struct s_140b295d0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_41) == 16, "");
struct s_140b295d0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295d0_42) == 40, "");
#define s_140b2a050_33 class_146208640
#define s_140b29440_33 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void *sub_140b29440(struct s_140b29440_0 *a1, struct s_140b29440_1 *a2);
int32_t sub_140b29550(uint32_t a1, uint32_t a2, uint64_t a3);
int8_t sub_140b29580(struct s_140b29580_0 *a1, void *a2);
uint64_t sub_140b295d0(void *a1, struct s_140b295d0_1 *a2);
int8_t sub_140b2a050(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
