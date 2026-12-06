#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e146d0_0 s_140350650_0
#define s_140e146d0_32 s_1403507c0_32
#define s_140e148c0_1 s_1401ce240_32
#define s_140e14960_1 s_1400095a0_32
#define s_140e15a60_34 s_140e14ae0_16
#define s_140e14d10_1 s_140051d40_34
#define s_140e14d10_32 s_14012c540_34
#define s_140e14d70_32 s_1400f3720_51
#define s_140e14d70_33 s_140088aa0_34
#define s_140e14d70_34 s_14000bb80_34
#define s_140e14d70_36 s_140007210_32
#define s_140e14d70_40 s_140068c00_35
#define s_140e16370_32 s_140e15340_32
#define s_140e15340_33 s_1400f3720_51
#define s_140e15340_34 s_1400095e0_32
#define s_140e15340_35 s_14000bb80_34
#define s_140e15340_36 s_140e14d70_35
#define s_140e15340_37 s_140007210_32
#define s_140e15340_38 s_1400dd220_37
#define s_140e15340_39 s_140068c00_35
#define s_140e15a60_32 s_140001550_32
#define s_140e15a60_33 s_1400f3720_51
#define s_140e15a60_35 s_140003a10_33
#define s_140e15a60_36 s_1401ebae0_34
#define s_140e15a60_37 s_1400095e0_32
#define s_140e15a60_38 s_140003a10_33
#define s_140e15a60_39 s_14000bb80_34
#define s_140e15a60_40 s_140e14d70_35
#define s_140e15a60_41 s_140007210_32
#define s_140e15a60_42 s_140068c00_35
#define s_140e15a60_43 s_1400dd220_37
#define s_140e15a60_44 s_140003a10_33
#define s_140e16370_33 s_14060e550_32
#define s_1453ab2d0_2 s_140352fe0_2
#define s_140352fe0_2 s_140003fc0_0

struct s_140e14ae0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14ae0_1) == 80, "");
struct s_140e14ae0_16 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14ae0_16) == 64, "");
struct s_140e14d70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14d70_1) == 84, "");
struct s_140e14d70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14d70_35) == 32, "");
struct s_140e14d70_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14d70_37) == 56, "");
struct s_140e14d70_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14d70_38) == 42, "");
struct s_140e14d70_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e14d70_39) == 48, "");
struct s_140e15340_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[1];
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e15340_1) == 84, "");
struct s_140e15340_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e15340_32) == 20, "");
struct s_140e15a60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e15a60_1) == 84, "");
struct s_140e15a60_45 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e15a60_45) == 680, "");
#define s_140e14960_0 class_1466e1890
#define s_140e14ae0_0 class_1466e1890
#define s_140e15a60_0 class_1466e1890
#define s_140e15340_0 class_1466e18d0
#define s_140e16370_0 class_1466e18d0
#define s_140e14d70_0 class_1466e18f0

struct class_1466e1890;
struct class_1466e18d0;
struct class_1466e18f0;
struct s_140350650_0;
struct s_1401ce240_32;
struct s_1400095a0_32;
struct s_140e14ae0_1;
struct s_140e14ae0_16;
struct s_140051d40_34;
struct s_140e14d70_1;
struct s_140e15340_1;
struct s_140e15a60_1;
struct s_140003fc0_0;

extern const uint8_t g_1466e19b0[];
extern const uint8_t g_1466e19c8[];

void sub_140e146d0(struct s_140e146d0_0 *a1, void *a2);
struct s_140e14ae0_16 *sub_140e14960(struct class_1466e1890 *a1, struct s_140e14960_1 *a2, void *a3, void *a4);
struct s_140e14ae0_16 *sub_140e14ae0(struct class_1466e1890 *a1, struct s_140e14ae0_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_140e14d10(uint8_t a1, struct s_140e14d10_1 *a2, void *a3, void *a4);
void sub_140e14d70(struct class_1466e18f0 *a1, struct s_140e14d70_1 *a2, void *a3);
void sub_140e15340(struct class_1466e18d0 *a1, struct s_140e15340_1 *a2);
void sub_140e15a60(struct class_1466e1890 *a1, struct s_140e15a60_1 *a2, void *a3);
void sub_140e16370(struct class_1466e18d0 *a1, struct s_1453ab2d0_2 *a2);

#ifdef __cplusplus
}
#endif
