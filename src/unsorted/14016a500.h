#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14016a970_33 s_1400016d0_33
#define s_14016a970_39 s_14002cd70_0
#define s_14016a970_41 s_14002eb40_35
#define s_14016a970_40 s_140038650_32
#define s_14016a500_33 s_140014c20_0
#define s_14016a500_34 s_140040120_33
#define s_14016a500_35 s_140001440_32
#define s_14016a500_38 s_140001440_32
#define s_14016a500_40 s_140007210_32
#define s_14016a500_41 s_140068c00_35
#define s_14016a500_42 s_140007210_32
#define s_14016a500_43 s_140068c00_35
#define s_14016a500_44 s_140001440_34
#define s_14016a500_46 s_140049700_32
#define s_14016a970_32 s_140014c20_0
#define s_14016afe0_32 s_140051d40_34
#define s_14016afe0_34 s_1400c0460_34
#define s_14016afe0_35 s_14001b020_1
#define s_14016afe0_36 s_1400019e0_34

struct s_14016a500_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a500_0) == 44, "");
struct s_14016a500_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a500_32) == 16, "");
struct s_14016a500_36 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[1120];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[756];
    uint32_t f0x984_32;
    uint8_t _pad_0x988[497];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a500_36) == 2938, "");
struct s_14016a500_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a500_37) == 251, "");
struct s_14016a500_39 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a500_39) == 2288, "");
struct s_14016a500_45 {
    uint8_t _pad_0x0[1460];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    uint8_t _pad_0x5b8[80];
    uint8_t f0x608_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a500_45) == 1545, "");
struct s_14016a970_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_0) == 50, "");
struct s_14016a970_34 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_34) == 316, "");
struct s_14016a970_35 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_35) == 60, "");
struct s_14016a970_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_36) == 9, "");
struct s_14016a970_37 {
    uint8_t _pad_0x0[484];
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_37) == 488, "");
struct s_14016a970_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_38) == 48, "");
struct s_14016a970_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[560];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a970_42) == 584, "");
struct s_14016afe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016afe0_0) == 48, "");
struct s_14016afe0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016afe0_33) == 52, "");
struct s_14016b3d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[68];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016b3d0_0) == 112, "");

struct s_14016a500_0;
struct s_14016a970_0;
struct s_14016afe0_0;
struct s_14016b3d0_0;

extern uint8_t g_1492e1a70[];
extern uint32_t g_1492e1a78;

void sub_14016a500(struct s_14016a500_0 *a1);
uint64_t sub_14016a970(struct s_14016a970_0 *a1);
void sub_14016afe0(struct s_14016afe0_0 *a1);
void sub_14016b380(void *a1, void *a2);
void sub_14016b3d0(struct s_14016b3d0_0 *a1);

#ifdef __cplusplus
}
#endif
