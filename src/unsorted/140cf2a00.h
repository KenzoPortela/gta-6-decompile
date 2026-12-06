#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf3a50_37 s_14002ca80_1
#define s_140cf3820_32 s_14002cd70_0
#define s_140cf3820_33 s_14002cd70_0
#define s_140cf3820_39 s_14002eb40_35
#define s_140cf3820_40 s_14002eb40_35
#define s_140cf3820_38 s_140038650_32
#define s_140cf3a50_0 s_140104bc0_38
#define s_140cf3250_36 s_1401936f0_33
#define s_140cf2ee0_1 s_140193c00_1
#define s_140cf2ee0_32 s_140193c00_32
#define s_140cf2a00_1 s_1400535c0_34
#define s_140cf2a60_32 s_1400095e0_35
#define s_140cf2a60_33 s_1400095e0_35
#define s_140cf3050_32 s_140cf2a60_34
#define s_140cf3250_34 s_140cf2a60_34
#define s_140cf3050_33 s_140cf2a60_35
#define s_140cf4000_33 s_140cf2a60_35
#define s_140cf3050_34 s_140cf2a60_36
#define s_140cf3250_35 s_140cf2a60_36
#define s_140cf2a60_38 s_140086830_45
#define s_140cf2a60_39 s_140003340_34
#define s_140cf2a60_40 s_140086830_45
#define s_140cf2e30_32 s_1401ee7c0_32
#define s_140cf2ee0_33 s_1400095a0_32
#define s_140cf2ee0_36 s_14000bb40_32
#define s_140cf2ee0_37 s_140193c00_37
#define s_140cf3050_39 s_140cf3050_38
#define s_140cf3050_43 s_14001de10_33
#define s_140cf3250_32 s_1400095e0_35
#define s_140cf3250_33 s_1400095e0_35
#define s_140cf3250_37 s_140004550_0
#define s_140cf3250_38 s_140003340_34
#define s_140cf3250_39 s_140086830_45
#define s_140cf3250_40 s_140003340_34
#define s_140cf3250_45 s_1400955c0_34
#define s_140cf3250_46 s_1400955c0_34
#define s_140cf3250_47 s_140086830_45
#define s_140cf3750_1 s_14001cf40_32
#define s_140cf3820_0 s_140cf3750_1
#define s_140cf3750_2 s_14005bce0_43
#define s_140cf3820_36 s_140cf3820_35
#define s_140cf3820_37 s_140cf3050_40
#define s_140cf3a50_32 s_140001550_32
#define s_140cf3a50_33 s_140003a10_33
#define s_140cf3a50_34 s_140038eb0_34
#define s_140cf3a50_35 s_1405ed890_36
#define s_140cf3a50_39 s_140001440_32
#define s_140cf4000_32 s_14001de10_33
#define s_140cf4000_35 s_14001de10_33
#define s_140cf4000_36 s_14001bfc0_32
#define s_140cf4000_38 s_14001de10_33
#define s_140cf4000_39 s_14001bfc0_32
#define s_140cf44d0_0 s_140cf4200_2
#define s_140cf4660_0 s_140cf4200_2
#define s_140cf44d0_33 s_140cf4200_32
#define s_140cf4660_33 s_140cf4200_32
#define s_140cf4200_33 s_140003340_34
#define s_140cf4200_34 s_140003340_34
#define s_140cf44d0_32 s_1400955c0_34
#define s_140cf44d0_34 s_140006c10_32
#define s_140cf4660_34 s_140cf44d0_34
#define s_140cf4660_32 s_1400955c0_34

struct s_140cf2a60_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2a60_1) == 72, "");
struct s_140cf2a60_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2a60_34) == 64, "");
struct s_140cf2a60_35 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[30];
    uint8_t f0x162_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2a60_35) == 355, "");
struct s_140cf2a60_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[143];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2a60_36) == 160, "");
struct s_140cf2a60_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2a60_37) == 144, "");
struct s_140cf2e30_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2e30_1) == 341, "");
struct s_140cf2ee0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2ee0_34) == 184, "");
struct s_140cf2ee0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2ee0_35) == 136, "");
struct s_140cf3050_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_1) == 24, "");
struct s_140cf3050_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_35) == 52, "");
struct s_140cf3050_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_36) == 48, "");
struct s_140cf3050_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_37) == 24, "");
struct s_140cf3050_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[127];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_38) == 144, "");
struct s_140cf3050_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[126];
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_40) == 143, "");
struct s_140cf3050_41 {
    uint8_t _pad_0x0[142];
    uint8_t f0x8e_8;
    uint8_t _pad_0x8f[15009];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_41) == 15160, "");
struct s_140cf3050_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3050_42) == 15160, "");
struct s_140cf3250_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3250_1) == 72, "");
struct s_140cf3250_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3250_41) == 48, "");
struct s_140cf3250_42 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[304];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3250_42) == 328, "");
struct s_140cf3250_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3250_43) == 48, "");
struct s_140cf3250_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[300];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3250_44) == 328, "");
struct s_140cf3750_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3750_0) == 96, "");
struct s_140cf3820_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3820_34) == 15160, "");
struct s_140cf3820_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3820_35) == 56, "");
struct s_140cf3a50_38 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[70];
    uint16_t f0x11ae_16;
    uint16_t f0x11b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3a50_38) == 4530, "");
struct s_140cf4000_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4000_1) == 15160, "");
struct s_140cf4000_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4000_34) == 15160, "");
struct s_140cf4000_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4000_37) == 15160, "");
struct s_140cf4200_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4200_0) == 92, "");
struct s_140cf4200_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4200_2) == 64, "");
struct s_140cf4200_32 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[26];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4200_32) == 144, "");
#define s_140cf3a50_36 class_146208640
#define s_140cf2a60_0 class_14669d2f0
#define s_140cf3050_0 class_14669d2f0
#define s_140cf3250_0 class_14669d2f0
#define s_140cf4000_0 class_14669d2f0

struct class_1466998a0;
struct class_14669d2f0;
struct s_1400535c0_34;
struct s_140cf2a60_1;
struct s_140cf2e30_1;
struct s_140193c00_1;
struct s_140cf3050_1;
struct s_140cf3250_1;
struct s_140cf3750_0;
struct s_14001cf40_32;
struct s_14005bce0_43;
struct s_14001cf40_32;
struct s_140104bc0_38;
struct s_140cf4200_0;
struct s_140cf4200_2;
struct s_140cf4200_2;
struct s_140cf4200_2;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

extern const uint8_t g_146697e80[];
extern const uint8_t g_14669b000[];

uint64_t sub_140cf2a60(struct class_14669d2f0 *a1, struct s_140cf2a60_1 *a2);
int8_t sub_140cf2dc0(void *a1, uint64_t a2);
int32_t class_1463ce850__vf33(uint64_t a1, struct s_140cf2e30_1 *a2);
void sub_140cf2ee0(uint64_t a1, struct s_140cf2ee0_1 *a2, uint64_t a3);
uint64_t sub_140cf3050(struct class_14669d2f0 *a1, struct s_140cf3050_1 *a2);
uint64_t sub_140cf3250(struct class_14669d2f0 *a1, struct s_140cf3250_1 *a2);
void sub_140cf3750(struct s_140cf3750_0 *a1, struct s_140cf3750_1 *a2, struct s_140cf3750_2 *a3, float a4, uint32_t a5, uint8_t a6);
int8_t sub_140cf3820(struct s_140cf3820_0 *a1, uint64_t a2, float a3, uint64_t a4);
uint64_t sub_140cf3a40(struct s_144efb860_0 *a1);
int32_t sub_140cf3a50(struct s_140cf3a50_0 *a1, uint64_t a2);
int32_t sub_140cf4000(struct class_14669d2f0 *a1, struct class_1466998a0 *a2, uint32_t a3);
int8_t sub_140cf4200(struct s_140cf4200_0 *a1, struct s_140cf3820_0 *a2, struct s_140cf4200_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8);
int32_t sub_140cf4440(struct s_140cf3820_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7);
int8_t sub_140cf44d0(struct s_140cf44d0_0 *a1, void *a2, void *a3);
int8_t sub_140cf4660(struct s_140cf4660_0 *a1, void *a2, int32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
