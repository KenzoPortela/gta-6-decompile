#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005c700_32 s_140001550_32
#define s_14005d3e0_32 s_14005c700_33
#define s_14005c700_34 s_1400044d0_16
#define s_14005c700_35 s_140005a50_0
#define s_14005d3e0_33 s_14005c700_36
#define s_14005df20_0 s_14005c700_36
#define s_14005f3d0_0 s_14005c700_36
#define s_14005f8f0_0 s_14005c700_36
#define s_14005d3e0_35 s_14005c700_37
#define s_14005df20_32 s_14005c700_37
#define s_14005f3d0_32 s_14005c700_37
#define s_14005f8f0_32 s_14005c700_37
#define s_14005c700_38 s_140003a10_33
#define s_14005c700_39 s_14001a000_35
#define s_14005c700_40 s_140003a10_33
#define s_14005c700_41 s_140004330_32
#define s_14005c700_44 s_140014c20_0
#define s_14005c700_45 s_140003730_35
#define s_14005c700_47 s_1400065c0_32
#define s_14005d3e0_37 s_1400065c0_32
#define s_14005d3e0_44 s_140001550_33
#define s_14005d3e0_45 s_1400065c0_32
#define s_14005df20_33 s_14005d3e0_45
#define s_14005f3d0_33 s_14005d3e0_45
#define s_14005f8f0_34 s_14005d3e0_45
#define s_14005d3e0_47 s_1400065c0_32
#define s_14005df20_34 s_14005d3e0_47
#define s_14005f3d0_34 s_14005d3e0_47
#define s_14005f8f0_35 s_14005d3e0_47
#define s_14005dbf0_2 s_140005030_32
#define s_14005dbf0_32 s_140001550_32
#define s_14005dbf0_33 s_140001550_33
#define s_14005df20_1 s_14005d3e0_0
#define s_14005f280_1 s_140014c20_0
#define s_14005f280_32 s_1400065c0_32
#define s_14005f280_33 s_1400065c0_32
#define s_14005f3d0_1 s_14005d3e0_0
#define s_14005f3d0_2 s_14005d3e0_0
#define s_14005f3d0_35 s_1400044d0_16
#define s_14005f3d0_36 s_1400044d0_16
#define s_14005f8f0_37 s_140005030_32
#define s_144e9fea0_2 s_14005d3e0_0

struct s_14005c700_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_1) == 12, "");
struct s_14005c700_33 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_33) == 56, "");
struct s_14005c700_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[79];
            uint64_t f0x60_64;
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[8];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[12];
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[20];
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_36) == 232, "");
struct s_14005c700_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_37) == 32, "");
struct s_14005c700_42 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_42) == 10, "");
struct s_14005c700_43 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_43) == 28, "");
struct s_14005c700_46 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c700_46) == 160, "");
struct s_14005d3e0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_0) == 12, "");
struct s_14005d3e0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_1) == 12, "");
struct s_14005d3e0_34 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_34) == 37, "");
struct s_14005d3e0_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_36) == 160, "");
struct s_14005d3e0_38 {
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_38) == 16, "");
struct s_14005d3e0_39 {
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_39) == 20, "");
struct s_14005d3e0_40 {
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_40) == 24, "");
struct s_14005d3e0_41 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_41) == 14, "");
struct s_14005d3e0_42 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_42) == 18, "");
struct s_14005d3e0_43 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_43) == 22, "");
struct s_14005d3e0_46 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d3e0_46) == 37, "");
struct s_14005f280_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f280_0) == 232, "");
struct s_14005f8f0_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f8f0_1) == 12, "");
struct s_14005f8f0_33 {
    uint8_t _pad_0x0[1432];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f8f0_33) == 1440, "");
struct s_14005f8f0_36 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[1340];
    union { uint32_t f0x574_32; float f0x574_f32; };
    uint8_t _pad_0x578[12];
    uint32_t f0x584_32;
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f8f0_36) == 1424, "");
struct s_14005f8f0_38 {
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f8f0_38) == 1396, "");
struct s_14005f8f0_39 {
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[4];
    uint32_t f0x578_32;
    uint8_t _pad_0x57c[4];
    uint32_t f0x580_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f8f0_39) == 1412, "");
struct s_14005f8f0_40 {
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[4];
    uint32_t f0x578_32;
    uint8_t _pad_0x57c[20];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f8f0_40) == 1425, "");

struct s_14005c700_1;
struct s_14005d3e0_0;
struct s_14005d3e0_1;
struct s_140005030_32;
struct s_14005c700_36;
struct s_14005d3e0_0;
struct s_14005f280_0;
struct s_140014c20_0;
struct s_14005c700_36;
struct s_14005d3e0_0;
struct s_14005d3e0_0;
struct s_14005c700_36;
struct s_14005f8f0_1;
struct s_14005d3e0_0;

extern const v256_t g_14615e5c0;
extern const v256_t g_14615e5e0;
extern uint8_t g_147649ac0[];
extern uint64_t g_147649ac8;
extern uint64_t g_147649ad0;
extern uint64_t g_147649ad8;
extern uint8_t g_147649ae0[];
extern uint64_t g_147649ae8;
extern uint64_t g_147649af0;
extern uint64_t g_147649af8;
extern uint64_t g_147649b00;
extern uint32_t g_147649b08;

int32_t sub_14005c700(void *a1, struct s_14005c700_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_14005d3e0(struct s_14005d3e0_0 *a1, struct s_14005d3e0_1 *a2, struct s_14005f280_1 *a3, uint32_t a4, uint64_t a5);
int32_t sub_14005dbf0(void *a1, float a2, struct s_14005dbf0_2 *a3);
void *sub_14005df20(struct s_14005df20_0 *a1, struct s_14005df20_1 *a2, float a3, struct s_144e9fea0_2 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13);
void sub_14005e520(void *a1, void *a2, uint64_t a3, void *a4);
void sub_14005f280(struct s_14005f280_0 *a1, struct s_14005f280_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_14005f3d0(struct s_14005f3d0_0 *a1, struct s_14005f3d0_1 *a2, struct s_14005f3d0_2 *a3, uint64_t a4);
void sub_14005f8f0(struct s_14005f8f0_0 *a1, struct s_14005f8f0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
