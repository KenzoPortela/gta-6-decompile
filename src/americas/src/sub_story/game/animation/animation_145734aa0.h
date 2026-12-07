#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"
#define s_145737b00_2 s_1401f45a0_32
#define s_145738370_1 s_141c911b0_1
#define s_145734aa0_1 s_1410d5e10_1
#define s_145734ef0_1 s_1410d5e10_1
#define s_145734f90_1 s_1410d5e10_1
#define s_145735030_1 s_1410d5e10_1
#define s_145735110_1 s_1410d5e10_1
#define s_145735230_1 s_1410d5e10_1
#define s_145735380_1 s_1410d5e10_1
#define s_1457354f0_1 s_1410d5e10_1
#define s_1457354f0_2 s_14001b020_1
#define s_1457355f0_1 s_1410d5e10_1
#define s_145735780_1 s_1410d5e10_1
#define s_145735780_2 s_14001b020_1
#define s_145735810_1 s_1410d5e10_1
#define s_1457359b0_1 s_1410d5e10_1
#define s_145735b60_1 s_1410d5e10_1
#define s_145735d30_1 s_1410d5e10_1
#define s_145735ef0_1 s_1410d5e10_1
#define s_1457360b0_1 s_1410d5e10_1
#define s_1457362b0_1 s_1410d5e10_1
#define s_145736490_1 s_1410d5e10_1
#define s_145736720_1 s_1410d5e10_1
#define s_145736980_1 s_1410d5e10_1
#define s_145736a00_1 s_1410d5e10_1
#define s_145736b30_1 s_1410d5e10_1
#define s_145736d00_1 s_1410d5e10_1
#define s_145736e70_1 s_1410d5e10_1
#define s_145736fe0_1 s_1410d5e10_1
#define s_145737170_1 s_1410d5e10_1
#define s_145737520_1 s_1410d5e10_1
#define s_145737b80_1 s_1410d5e10_1
#define s_145737c70_1 s_1410d5e10_1
#define s_145737d80_1 s_1410d5e10_1
#define s_145737f40_1 s_1410d5e10_1
#define s_1457385e0_1 s_1410d5e10_1
#define s_1457388a0_1 s_1410d5e10_1
#define s_145738e30_1 s_1410d5e10_1
#define s_1457394a0_1 s_1410d5e10_1
#define s_1410d6ba0_1 s_1410d5e10_1
#define s_1410d6d70_1 s_1410d5e10_1
#define s_1410d6e20_1 s_1410d6d70_1
#define s_141c911b0_1 s_1410d5e10_1
#define s_1433140d0_1 s_1410d5e10_1

#define FD_SLOTS_class_1463f12a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463f12a0_vtbl { FD_SLOTS_class_1463f12a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f12a0_vtbl) == 64, "");
#define FD_SLOTS_class_1463f12e0 FD_SLOTS_class_1463f12a0
struct class_1463f12e0_vtbl { FD_SLOTS_class_1463f12e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f12e0_vtbl) == 64, "");
#define FD_SLOTS_class_1463f1460 FD_SLOTS_class_1463eff40
struct class_1463f1460_vtbl { FD_SLOTS_class_1463f1460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1460_vtbl) == 56, "");
#define FD_SLOTS_class_1463f14a0 FD_SLOTS_class_1463f12a0
struct class_1463f14a0_vtbl { FD_SLOTS_class_1463f14a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f14a0_vtbl) == 64, "");
#define FD_SLOTS_class_1463f16c0 FD_SLOTS_class_1463efe40
struct class_1463f16c0_vtbl { FD_SLOTS_class_1463f16c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f16c0_vtbl) == 56, "");
#define FD_SLOTS_class_1463f18c0 FD_SLOTS_class_1463f1840
struct class_1463f18c0_vtbl { FD_SLOTS_class_1463f18c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f18c0_vtbl) == 64, "");
#define FD_SLOTS_class_1463f1900 FD_SLOTS_class_1463f1880
struct class_1463f1900_vtbl { FD_SLOTS_class_1463f1900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1900_vtbl) == 64, "");
#define FD_SLOTS_class_1463f1980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f1980_vtbl { FD_SLOTS_class_1463f1980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1980_vtbl) == 56, "");
#define FD_FIELDS_class_1463f12a0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463f12a0 { union { struct class_1463f12a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f12a0 
#ifdef __cplusplus
struct class_1463f12a0 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f12a0) == 20, "");
#define FD_FIELDS_class_1463f12e0 FD_FIELDS_class_1463f12a0 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1463f12e0 { union { struct class_1463f12e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f12e0 
#ifdef __cplusplus
struct class_1463f12e0 * ctor(struct s_1410d5e10_1 *a2); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f12e0) == 40, "");
#define FD_FIELDS_class_1463f1460 FD_FIELDS_class_1463eff40
struct class_1463f1460 { union { struct class_1463f1460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1460 
#ifdef __cplusplus
struct class_1463f1460 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1460) == 64, "");
#define FD_FIELDS_class_1463f14a0 FD_FIELDS_class_1463f12a0 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463f14a0 { union { struct class_1463f14a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f14a0 
#ifdef __cplusplus
struct class_1463f14a0 * ctor(struct s_1410d5e10_1 *a2); uint64_t vf7(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f14a0) == 64, "");
#define FD_FIELDS_class_1463f16c0 FD_FIELDS_class_1463efe40
struct class_1463f16c0 { union { struct class_1463f16c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f16c0 
#ifdef __cplusplus
struct class_1463f16c0 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f16c0) == 56, "");
#define FD_FIELDS_class_1463f18c0 FD_FIELDS_class_1463f1840
struct class_1463f18c0 { union { struct class_1463f18c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f18c0 
#ifdef __cplusplus
struct class_1463f18c0 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f18c0) == 88, "");
#define FD_FIELDS_class_1463f1900 FD_FIELDS_class_1463f1880
struct class_1463f1900 { union { struct class_1463f1900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1900 
#ifdef __cplusplus
struct class_1463f1900 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1900) == 88, "");
#define FD_FIELDS_class_1463f1980 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[19]; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[12]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[12]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[12]; \
    uint32_t f0x4c_32;
struct class_1463f1980 { union { struct class_1463f1980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1980 
#ifdef __cplusplus
struct class_1463f1980 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1980 * sub_145735100(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1980) == 80, "");
struct s_145737b00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145737b00_0) == 17, "");
#define s_145736290_0 class_1463f1740

struct class_1463efda0;
struct class_1463efe40;
struct class_1463f0180;
struct class_1463f0340;
struct class_1463f0380;
struct class_1463f0440;
struct class_1463f0700;
struct class_1463f07c0;
struct class_1463f0cc0;
struct class_1463f0d00;
struct class_1463f0d40;
struct class_1463f0d80;
struct class_1463f0dc0;
struct class_1463f0e00;
struct class_1463f0e40;
struct class_1463f0e80;
struct class_1463f0ec0;
struct class_1463f0f00;
struct class_1463f0f40;
struct class_1463f0f80;
struct class_1463f0fc0;
struct class_1463f1000;
struct class_1463f1040;
struct class_1463f1080;
struct class_1463f10c0;
struct class_1463f1100;
struct class_1463f1140;
struct class_1463f1220;
struct class_1463f1260;
struct class_1463f12a0;
struct class_1463f12e0;
struct class_1463f1320;
struct class_1463f1360;
struct class_1463f13a0;
struct class_1463f13e0;
struct class_1463f1420;
struct class_1463f1460;
struct class_1463f14a0;
struct class_1463f14e0;
struct class_1463f1520;
struct class_1463f1560;
struct class_1463f15a0;
struct class_1463f15e0;
struct class_1463f1620;
struct class_1463f1670;
struct class_1463f16c0;
struct class_1463f1700;
struct class_1463f1740;
struct class_1463f1780;
struct class_1463f17c0;
struct class_1463f18c0;
struct class_1463f1900;
struct class_1463f1940;
struct class_1463f1980;
struct class_1463f19c0;
struct class_1463f1a80;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_14001b020_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_14001b020_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
#define s_145736290_0 class_1463f1740
struct class_1463f1740;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_145737b00_0;
struct s_1401f45a0_32;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;

extern const uint8_t g_1463f0440[];
extern const uint8_t g_1463f0cc0[];
extern const uint8_t g_1463f0d00[];
extern const uint8_t g_1463f0d40[];
extern const uint8_t g_1463f0d80[];
extern const uint8_t g_1463f0dc0[];
extern const uint8_t g_1463f0e00[];
extern const uint8_t g_1463f0e40[];
extern const uint8_t g_1463f0e80[];
extern const uint8_t g_1463f0ec0[];
extern const uint8_t g_1463f0f00[];
extern const uint8_t g_1463f0f40[];
extern const uint8_t g_1463f0f80[];
extern const uint8_t g_1463f0fc0[];
extern const uint8_t g_1463f1000[];
extern const uint8_t g_1463f1040[];
extern const uint8_t g_1463f1080[];
extern const uint8_t g_1463f11b8[];
extern const uint8_t g_1463f11bc[];
extern const uint8_t g_1463f11c0[];
extern const uint8_t g_1463f11cc[];
extern const uint8_t g_1463f11d0[];
extern const uint8_t g_1463f1220[];
extern const uint8_t g_1463f1260[];
extern const uint8_t g_1463f12a0[];
extern const uint8_t g_1463f12e0[];
extern const uint8_t g_1463f13e0[];
extern const uint8_t g_1463f1460[];
extern const uint8_t g_1463f14a0[];
extern const uint8_t g_1463f16c0[];
extern const uint8_t g_1463f1700[];
extern const uint8_t g_1463f17c0[];
extern const uint8_t g_1463f18c0[];
extern const uint8_t g_1463f1900[];
extern const uint8_t g_1463f1980[];
extern const uint8_t g_1463f1a80[];

struct class_1463f12e0 *sub_145734f80(struct class_1463f12e0 *a1, void *a2);
struct class_1463f1320 *sub_145735200(struct class_1463f1320 *a1, void *a2);
struct class_1463f1320 *sub_145735210(struct class_1463f1320 *a1, void *a2);
struct class_1463f1320 *sub_145735220(struct class_1463f1320 *a1, void *a2);
struct class_1463f1940 *sub_145735340(struct class_1463f1940 *a1, void *a2);
struct class_1463f1460 *sub_1457354e0(struct class_1463f1460 *a1, void *a2);
struct class_1463f1420 *sub_145735770(struct class_1463f1420 *a1, void *a2);
struct class_1463f17c0 *sub_145735990(struct class_1463f17c0 *a1, void *a2);
struct class_1463f17c0 *sub_1457359a0(struct class_1463f17c0 *a1, void *a2);
struct class_1463f15e0 *sub_145735d00(struct class_1463f15e0 *a1, void *a2);
struct class_1463f13a0 *sub_1457360a0(struct class_1463f13a0 *a1, void *a2);
struct class_1463f1740 *sub_145736270(struct class_1463f1740 *a1, void *a2);
struct class_1463f1740 *sub_145736280(struct class_1463f1740 *a1, void *a2);
void sub_145736290(struct s_145736290_0 *a1);
struct class_1463f1360 *sub_145736480(struct class_1463f1360 *a1, void *a2);
struct class_1463f1780 *sub_145736970(struct class_1463f1780 *a1, void *a2);
struct class_1463f14a0 *sub_1457369f0(struct class_1463f14a0 *a1, void *a2);
struct class_1463f14e0 *sub_145737160(struct class_1463f14e0 *a1, void *a2);
struct class_1463f19c0 *sub_145737510(struct class_1463f19c0 *a1, void *a2);
struct s_145737b00_0 *sub_145737b00(struct s_145737b00_0 *a1, struct class_1463efe40 *a2, struct s_145737b00_2 *a3);
struct class_1463f1100 *sub_145737c60(struct class_1463f1100 *a1, void *a2);
struct class_1463f0180 *sub_145737f20(struct class_1463f0180 *a1, void *a2);
struct class_1463f0180 *sub_145737f30(struct class_1463f0180 *a1, void *a2);
struct class_1463f0e40 *sub_1457385b0(struct class_1463f0e40 *a1, void *a2);
struct class_1463f0e40 *sub_1457385c0(struct class_1463f0e40 *a1, void *a2);
struct class_1463f0e40 *sub_1457385d0(struct class_1463f0e40 *a1, void *a2);
void *sub_145738df0(void *a1, uint64_t a2, void *a3);
struct class_1463f0700 *sub_145738e00(struct class_1463f0700 *a1, void *a2);
struct class_1463f0700 *sub_145738e10(struct class_1463f0700 *a1, void *a2);
struct class_1463f0700 *sub_145738e20(struct class_1463f0700 *a1, void *a2);
struct class_1463f1a80 *sub_1457393b0(struct class_1463f1a80 *a1, void *a2);
struct class_1463f1a80 *sub_1457393c0(struct class_1463f1a80 *a1, void *a2);
struct class_1463f1a80 *sub_1457393d0(struct class_1463f1a80 *a1, void *a2);

#ifdef __cplusplus
}
#endif
