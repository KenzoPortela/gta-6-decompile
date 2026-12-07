#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e6f70_0 s_1400016d0_33
#define s_1405e70b0_2 s_1400016d0_33
#define s_1405e7a80_2 s_1400016d0_33
#define s_1405e7be0_32 s_140163360_0
#define s_1405e70a0_0 s_1401a8010_35
#define s_1405e7be0_1 s_1405e70b0_1
#define s_1405e70b0_32 s_14002cc50_32
#define s_1405e70b0_34 s_1400019e0_34
#define s_1405e70b0_36 s_1403c72a0_45
#define s_1405e70b0_37 s_140001550_33
#define s_1405e70b0_41 s_140057af0_32
#define s_1405e78f0_0 s_14003b570_1
#define s_1405e78f0_33 s_140005d90_32
#define s_1405e79d0_0 s_14003b570_1
#define s_1405e79d0_33 s_140005d90_32
#define s_1405e79d0_35 s_14003aff0_32

struct s_1405e70b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e70b0_1) == 21, "");
struct s_1405e70b0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e70b0_35) == 21, "");
struct s_1405e70b0_38 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e70b0_38) == 21, "");
struct s_1405e70b0_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e70b0_39) == 32, "");
struct s_1405e70b0_40 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e70b0_40) == 152, "");
struct s_1405e70b0_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e70b0_42) == 32, "");
struct s_1405e78f0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e78f0_1) == 12, "");
struct s_1405e78f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e78f0_32) == 40, "");
struct s_1405e78f0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e78f0_34) == 16, "");
struct s_1405e79d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e79d0_1) == 12, "");
struct s_1405e79d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e79d0_32) == 40, "");
struct s_1405e79d0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e79d0_34) == 16, "");
#define s_1405e70b0_0 class_1463a25f0
#define s_1405e70b0_33 class_1463e5de0

struct class_1463a2390;
struct class_1463a25f0;
struct class_1463adb90;
struct s_1400016d0_33;
struct s_1401a8010_35;
struct s_1405e70b0_1;
struct s_1400016d0_33;
struct s_14003b570_1;
struct s_1405e78f0_1;
struct s_14003b570_1;
struct s_1405e79d0_1;
struct s_1400016d0_33;
struct s_1405e70b0_1;

uint64_t sub_1405e6f70(struct s_1405e6f70_0 *a1, void *a2, float a3, float a4, uint8_t a5, uint8_t a6);
void sub_1405e70a0(struct s_1405e70a0_0 *a1);
uint64_t sub_1405e78f0(struct s_1405e78f0_0 *a1, struct s_1405e78f0_1 *a2);
uint64_t sub_1405e79d0(struct s_1405e79d0_0 *a1, struct s_1405e79d0_1 *a2, void *a3);
uint64_t sub_1405e7a70(void *a1);

#ifdef __cplusplus
}
#endif
