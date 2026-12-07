#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e47110_33 s_1400016d0_33
#define s_141e47340_32 s_1400016d0_33
#define s_141e47340_33 s_1400016d0_33
#define s_141e47300_0 s_1409a15b0_0
#define s_141e47110_32 s_1410a6c40_32
#define s_141e47340_1 s_1410a6c40_32
#define s_141e47340_34 s_14197f9d0_33
#define s_141e47110_2 s_140057c80_38
#define s_141e47110_34 s_140082570_33
#define s_141e47110_36 s_140001440_32
#define s_141e47300_32 s_1417921a0_32
#define s_141e47340_35 s_140567160_44
#define s_141e47340_36 s_140082570_33
#define s_141e47340_47 s_140443a80_39
#define s_141e47340_50 s_14033f050_42
#define s_141e47340_64 s_1400019e0_34
#define s_141e47340_71 s_1406d2230_34
#define s_141e47340_73 s_1400c0460_34
#define s_141e47340_75 s_1402ae060_33

#define FD_SLOTS_class_146335a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146335a90_vtbl { FD_SLOTS_class_146335a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335a90_vtbl) == 104, "");
#define FD_FIELDS_class_146335a90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146335a90 { union { struct class_146335a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335a90 
#ifdef __cplusplus
void vf6(uint64_t a2, struct s_140057c80_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335a90) == 24, "");
struct s_141e47340_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[44];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_2) == 84, "");
struct s_141e47340_3 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_3) == 52, "");
struct s_141e47340_37 {
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_37) == 1105, "");
struct s_141e47340_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_38) == 48, "");
struct s_141e47340_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_39) == 48, "");
struct s_141e47340_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_40) == 40, "");
struct s_141e47340_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_41) == 156, "");
struct s_141e47340_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_42) == 156, "");
struct s_141e47340_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_43) == 48, "");
struct s_141e47340_44 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_44) == 156, "");
struct s_141e47340_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_45) == 40, "");
struct s_141e47340_46 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_46) == 156, "");
struct s_141e47340_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_48) == 32, "");
struct s_141e47340_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_49) == 112, "");
struct s_141e47340_51 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_51) == 48, "");
struct s_141e47340_52 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_52) == 112, "");
struct s_141e47340_53 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_53) == 48, "");
struct s_141e47340_54 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[7];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_54) == 48, "");
struct s_141e47340_55 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_55) == 120, "");
struct s_141e47340_56 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_56) == 120, "");
struct s_141e47340_57 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_57) == 20, "");
struct s_141e47340_58 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_58) == 120, "");
struct s_141e47340_59 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[79];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_59) == 156, "");
struct s_141e47340_60 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_60) == 48, "");
struct s_141e47340_61 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_61) == 40, "");
struct s_141e47340_62 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_62) == 156, "");
struct s_141e47340_65 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_65) == 48, "");
struct s_141e47340_66 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1156];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_66) == 1200, "");
struct s_141e47340_67 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[44];
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[49];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[876];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_67) == 1056, "");
struct s_141e47340_68 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[384];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_68) == 460, "");
struct s_141e47340_69 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[132];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[7];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_69) == 192, "");
struct s_141e47340_70 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[323];
    uint8_t f0x173_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_70) == 372, "");
struct s_141e47340_72 {
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[105];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[876];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_72) == 1056, "");
struct s_141e47340_74 {
    uint8_t _pad_0x0[180];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[7];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e47340_74) == 192, "");
#define s_141e47340_63 class_1463e5de0
#define s_141e47110_35 class_1466605f0
#define s_141e47340_0 class_1466605f0

struct class_146335a90;
struct s_140057c80_38;
struct s_1409a15b0_0;
#define s_141e47340_0 class_1466605f0
struct class_1466605f0;
struct s_1410a6c40_32;
struct s_141e47340_2;
struct s_141e47340_3;

extern uint32_t g_149e3f754;

uint64_t sub_141e47300(struct s_141e47300_0 *a1);
void sub_141e47340(struct s_141e47340_0 *a1, struct s_141e47340_1 *a2, struct s_141e47340_2 *a3, struct s_141e47340_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
