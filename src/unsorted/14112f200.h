#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112f200_33 s_1400016d0_33
#define s_14112f700_32 s_1401bcff0_0
#define s_14112f230_0 s_14112f200_0
#define s_14112f440_0 s_14112f200_0
#define s_14112f4d0_0 s_14112f200_0
#define s_14112f590_0 s_14112f200_0
#define s_14112f5e0_0 s_14112f200_0
#define s_14112f230_32 s_14112f200_32
#define s_14112f230_38 s_140003ab0_36
#define s_14112f4d0_32 s_14112f230_39
#define s_14112f230_41 s_1406b01f0_36
#define s_14112f4d0_33 s_14112f420_0
#define s_14112f590_33 s_14112f420_0
#define s_14112f5e0_34 s_14112f420_0
#define s_14112f420_2 s_1402018a0_1
#define s_14112f440_32 s_140194570_32
#define s_14112f590_32 s_140003ab0_36
#define s_14112f5e0_32 s_140001550_33
#define s_14112f5e0_33 s_140003ab0_36
#define s_14112f5e0_35 s_140019090_34
#define s_14112f750_33 s_140014650_34
#define s_14112f7d0_33 s_140013a90_34
#define s_14112f7d0_34 s_140038110_0
#define s_14112f7d0_35 s_140004ce0_1
#define s_145234a80_0 s_1400016d0_33

struct s_14112f200_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f200_0) == 56, "");
struct s_14112f200_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f200_32) == 40, "");
struct s_14112f230_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f230_33) == 48, "");
struct s_14112f230_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f230_35) == 32, "");
struct s_14112f230_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f230_36) == 24, "");
struct s_14112f230_37 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f230_37) == 120, "");
struct s_14112f230_39 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f230_39) == 97, "");
struct s_14112f230_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f230_40) == 16, "");
struct s_14112f420_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_0) == 44, "");
struct s_14112f750_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f750_32) == 72, "");
struct s_14112f7d0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f7d0_2) == 40, "");
struct s_14112f7d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f7d0_32) == 160, "");
#define s_14112f230_34 class_1465c6350

struct s_14112f200_0;
struct s_14112f200_0;
struct s_14112f420_0;
struct s_1402018a0_1;
struct s_14112f200_0;
struct s_14112f200_0;
struct s_14112f200_0;
struct s_14112f200_0;
struct s_14112f7d0_2;
struct s_1400016d0_33;

extern uint32_t g_148efb5f0;

int32_t sub_14112f200(struct s_14112f200_0 *a1, void *a2);
int8_t sub_14112f230(struct s_14112f230_0 *a1, struct s_145234a80_0 *a2, void *a3);
int8_t class_146484200__vf1(uint64_t a1, uint32_t a2);
uint128_t sub_14112f420(struct s_14112f420_0 *a1, uint128_t a2, struct s_14112f420_2 *a3);
void sub_14112f440(struct s_14112f440_0 *a1, struct s_14112f7d0_2 *a2, void *a3, void *a4);
void sub_14112f4d0(struct s_14112f4d0_0 *a1);
uint64_t sub_14112f590(struct s_14112f590_0 *a1);
void *sub_14112f5e0(struct s_14112f5e0_0 *a1);
void *sub_14112f700(void *a1);
int32_t sub_14112f750(struct s_14112f590_0 *a1);
void *class_1465d1500__vf1_off1(uint64_t a1, void *a2, struct s_14112f7d0_2 *a3);

#ifdef __cplusplus
}
#endif
