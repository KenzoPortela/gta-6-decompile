#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce4e10_32 s_1400016d0_33
#define s_140ce4e10_34 s_1400016d0_33
#define s_140ce5070_32 s_1400016d0_33
#define s_140ce54c0_0 s_1400016d0_33
#define s_140ce5db0_44 s_1400016d0_33
#define s_140ce6680_33 s_1400016d0_33
#define s_140ce6680_34 s_1400016d0_33
#define s_140ce6680_38 s_1400016d0_33
#define s_140ce6f90_36 s_1400016d0_33
#define s_140ce4d80_0 s_1402f6db0_1
#define s_140ce4c60_0 s_140051d40_34
#define s_140ce4c60_33 s_1402713e0_1
#define s_140ce4e10_33 s_14025d7f0_36
#define s_140ce5070_33 s_140001440_34
#define s_140ce5070_35 s_140005030_32
#define s_140ce54c0_1 s_140005030_32
#define s_140ce54c0_2 s_140005030_32
#define s_140ce5940_32 s_140b416f0_32
#define s_140ce5940_33 s_140064f50_34
#define s_140ce5940_34 s_140064f50_34
#define s_140ce59e0_32 s_140040120_33
#define s_140ce59e0_33 s_1400682f0_33
#define s_140ce59e0_34 s_140073030_34
#define s_140ce5db0_32 s_140040120_33
#define s_140ce5db0_34 s_1407a03d0_1
#define s_140ce5db0_35 s_140073030_34
#define s_140ce5db0_36 s_140040120_33
#define s_140ce5db0_37 s_140073030_34
#define s_140ce5db0_38 s_140040120_33
#define s_140ce5db0_39 s_140040120_33
#define s_140ce5db0_40 s_140ce5db0_33
#define s_140ce5db0_41 s_140073030_34
#define s_140ce5db0_42 s_140040120_33
#define s_140ce5db0_43 s_1407a03d0_1
#define s_140ce5db0_45 s_14025d7f0_36
#define s_140ce5db0_46 s_140073030_34
#define s_140ce5db0_47 s_140040120_33
#define s_140ce6680_32 s_140001550_32
#define s_140ce6680_35 s_1400019e0_34
#define s_140ce6680_37 s_14025d7f0_36
#define s_140ce6680_39 s_1400702e0_0
#define s_140ce6680_40 s_140003a10_33
#define s_140ce6680_41 s_140082b10_32
#define s_140ce6680_42 s_1401af7e0_32
#define s_140ce6680_43 s_140001440_34
#define s_140ce6de0_0 s_14032cef0_0
#define s_140ce6f90_32 s_140001440_32
#define s_140ce6f90_33 s_140500370_38
#define s_140ce6f90_34 s_140040120_33
#define s_140ce6f90_35 s_140040120_33
#define s_140ce6f90_37 s_140883a50_36
#define s_140ce7570_32 s_140040120_33
#define s_140ce7570_33 s_1400682f0_33
#define s_140ce7570_34 s_140073030_34
#define s_144eb6c10_0 s_14000e2a0_36

struct s_140ce4c60_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4c60_32) == 1800, "");
struct s_140ce4d30_0 {
    uint8_t _pad_0x0[83609];
    uint8_t f0x14699_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4d30_0) == 83610, "");
struct s_140ce5070_34 {
    uint8_t _pad_0x0[820];
    uint32_t f0x334_32;
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[24];
    uint32_t f0x354_32;
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[228];
    uint8_t f0x440_8;
    uint8_t f0x441_8;
    uint8_t f0x442_8;
    uint8_t f0x443_8;
    uint8_t _pad_0x444[3492];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5070_34) == 4592, "");
struct s_140ce5070_36 {
    uint8_t _pad_0x0[10256];
    union { uint32_t f0x2810_32; float f0x2810_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5070_36) == 10260, "");
struct s_140ce54c0_3 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce54c0_3) == 68, "");
struct s_140ce5db0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[38];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5db0_33) == 57, "");
struct s_140ce6680_36 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[187];
    uint8_t f0xd3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6680_36) == 212, "");
struct s_140ce6c50_1 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6c50_1) == 40, "");
struct s_140ce6e30_0 {
    uint8_t _pad_0x0[3052];
    uint32_t f0xbec_32;
    uint8_t _pad_0xbf0[88];
    uint8_t f0xc48_8;
    uint8_t f0xc49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6e30_0) == 3146, "");
struct s_140ce6e70_32 {
    uint8_t _pad_0x0[3040];
    uint16_t f0xbe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6e70_32) == 3042, "");
struct s_140ce6f90_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6f90_1) == 52, "");
struct s_140ce6f90_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6f90_2) == 40, "");
struct s_140ce77c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce77c0_0) == 12, "");
struct s_140ce77c0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce77c0_32) == 52, "");
#define s_140ce4bc0_0 class_1466cd1d0
#define s_140ce4de0_0 class_1466cd1d0
#define s_140ce4e10_0 class_1466cd1d0
#define s_140ce5070_0 class_1466cd1d0
#define s_140ce59e0_0 class_1466cd1d0
#define s_140ce5db0_0 class_1466cd1d0
#define s_140ce6680_0 class_1466cd1d0
#define s_140ce6c50_0 class_1466cd1d0
#define s_140ce6f90_0 class_1466cd1d0
#define s_140ce7570_0 class_1466cd1d0

struct class_1466cd1d0;
struct s_140051d40_34;
struct s_140ce4d30_0;
struct s_1402f6db0_1;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_140005030_32;
struct s_140ce54c0_3;
#define s_140ce5db0_0 class_1466cd1d0
struct class_1466cd1d0;
#define s_140ce6c50_0 class_1466cd1d0
struct class_1466cd1d0;
struct s_140ce6c50_1;
struct s_14032cef0_0;
struct s_140ce6e30_0;
struct s_140ce6f90_1;
struct s_140ce6f90_2;
struct s_140ce77c0_0;
struct s_14000e2a0_36;

extern uint64_t g_14a1e78e8;

void sub_140ce4bc0(struct class_1466cd1d0 *a1);
int32_t sub_140ce4c60(struct s_140ce4c60_0 *a1);
int8_t sub_140ce4d30(struct s_140ce4d30_0 *a1, uint128_t a2, uint128_t a3);
int8_t sub_140ce4d80(struct s_140ce4d80_0 *a1);
int32_t sub_140ce4de0(struct class_1466cd1d0 *a1);
int32_t sub_140ce4e10(struct class_1466cd1d0 *a1);
uint64_t sub_140ce5070(struct class_1466cd1d0 *a1);
uint64_t sub_140ce54b0(void *a1);
int32_t sub_140ce54c0(struct s_140ce54c0_0 *a1, struct s_140ce54c0_1 *a2, struct s_140ce54c0_2 *a3, struct s_140ce54c0_3 *a4);
void sub_140ce58e0(uint32_t a1, uint32_t a2, void *a3);
void *sub_140ce5940(uint8_t a1, uint32_t a2);
uint64_t sub_140ce59e0(struct class_1466cd1d0 *a1, uint32_t a2);
int8_t sub_140ce5ac0(struct s_144eb6c10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
uint64_t sub_140ce5db0(struct s_140ce5db0_0 *a1, uint32_t a2);
void sub_140ce6680(struct class_1466cd1d0 *a1);
void sub_140ce6c50(struct s_140ce6c50_0 *a1, struct s_140ce6c50_1 *a2);
void *sub_140ce6de0(struct s_140ce6de0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_140ce6e30(struct s_140ce6e30_0 *a1, void *a2);
void *sub_140ce6e70(uint32_t a1);
int8_t sub_140ce6f90(struct class_1466cd1d0 *a1, struct s_140ce6f90_1 *a2, struct s_140ce6f90_2 *a3, uint64_t a4, uint64_t a5);
uint128_t sub_140ce7420(void *a1, void *a2, void *a3, void *a4);
uint128_t sub_140ce7460(void *a1, void *a2, void *a3);
uint64_t sub_140ce7570(struct class_1466cd1d0 *a1, uint32_t a2);
void sub_140ce77c0(struct s_140ce77c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
