#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c3d480_36 s_140a584c0_0
#define s_141c3d480_32 s_140001550_32
#define s_141c3d480_37 s_140596da0_50
#define s_141c3d480_58 s_1402e2860_41
#define s_141c3d480_59 s_1400095e0_35
#define s_141c407e0_32 s_140596da0_50
#define s_141c40800_32 s_140001550_33
#define s_140a59320_0 s_140a584c0_0
#define s_1412eed20_0 s_140a584c0_0

struct s_141c3d480_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[1];
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_1) == 76, "");
struct s_141c3d480_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[2];
    uint8_t f0x42_8;
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_33) == 68, "");
struct s_141c3d480_34 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[56];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[18];
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_34) == 172, "");
struct s_141c3d480_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[24];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[88];
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[11];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[4];
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t f0x120_8;
            uint8_t f0x121_8;
            uint8_t f0x122_8;
            uint8_t f0x123_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint32_t f0xe4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_35) == 292, "");
struct s_141c3d480_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[24];
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint64_t f0x7c_64;
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[8];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[40];
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[213];
            uint8_t f0xd5_8;
            uint8_t f0xd6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_38) == 216, "");
struct s_141c3d480_39 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[15];
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_39) == 68, "");
struct s_141c3d480_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_40) == 122, "");
struct s_141c3d480_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_41) == 122, "");
struct s_141c3d480_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[212];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_42) == 308, "");
struct s_141c3d480_43 {
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[5];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[212];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_43) == 308, "");
struct s_141c3d480_44 {
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[45];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_44) == 116, "");
struct s_141c3d480_45 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[124];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_45) == 248, "");
struct s_141c3d480_46 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[204];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_46) == 248, "");
struct s_141c3d480_47 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_47) == 65, "");
struct s_141c3d480_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[20];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[117];
            uint16_t f0xe5_16;
            uint8_t _pad_0xe7[101];
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[230];
            uint8_t f0xe6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_48) == 336, "");
struct s_141c3d480_49 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[20];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[117];
            uint16_t f0xe5_16;
            uint8_t _pad_0xe7[101];
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[230];
            uint8_t f0xe6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_49) == 336, "");
struct s_141c3d480_50 {
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[265];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_50) == 336, "");
struct s_141c3d480_51 {
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[41];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[220];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_51) == 336, "");
struct s_141c3d480_52 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[5];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[41];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[220];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_52) == 336, "");
struct s_141c3d480_53 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[5];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_53) == 67, "");
struct s_141c3d480_54 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[52];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_54) == 112, "");
struct s_141c3d480_55 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[68];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[116];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_55) == 232, "");
struct s_141c3d480_56 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[188];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_56) == 232, "");
struct s_141c3d480_57 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3d480_57) == 20, "");

struct class_1465eaf10;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_141c3d480_1;

extern const uint8_t g_14617bb20[];
extern const uint8_t g_14617bb28[];

int32_t sub_141c407b0(struct s_140a59320_0 *a1, uint128_t a2);
int32_t sub_141c407d0(struct s_140a59320_0 *a1, uint128_t a2);
int32_t sub_141c407e0(struct s_1412eed20_0 *a1, uint32_t a2);
void sub_141c40800(float a1, uint8_t a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
