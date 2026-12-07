#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#define s_142a5d730_0 s_140427a00_1
#define s_142a5cff0_0 s_140936f50_0
#define s_142a5d040_0 s_140936f50_0
#define s_142a5d220_0 s_140936f50_0
#define s_142a5aeb0_0 s_140964080_52
#define s_142a5afd0_0 s_140964080_52
#define s_142a5d890_0 s_140964080_52
#define s_142a5aeb0_32 s_140964080_53
#define s_142a5afd0_32 s_140964080_53
#define s_142a5d890_32 s_140964080_53
#define s_142a5ca60_0 s_140c754e0_0
#define s_142a5ca60_32 s_140c754e0_32
#define s_142a5c820_0 s_1412d6df0_34
#define s_142a593f0_0 s_1422ac0e0_0
#define s_142a589e0_33 s_140014250_35
#define s_142a58a80_0 s_142a58a30_0
#define s_142a58ad0_0 s_140073030_34
#define s_142a58b40_32 s_1400ca9a0_35
#define s_142a58bf0_0 s_142a58b70_0
#define s_142a59190_32 s_14011ab90_32
#define s_142a593e0_0 s_140164480_33
#define s_142a593f0_32 s_1400155c0_1
#define s_142a593f0_33 s_1400155c0_1
#define s_142a59920_1 s_140004ce0_1
#define s_142a59920_32 s_140080e00_33
#define s_142a5a630_0 s_142a5a100_0
#define s_142a5a7f0_0 s_142a5a100_0
#define s_142a5a630_33 s_140004ce0_1
#define s_142a5a7f0_32 s_140004ce0_1
#define s_142a5a7f0_33 s_140004ce0_1
#define s_142a5adc0_32 s_1401f48c0_37
#define s_142a5aeb0_33 s_140090e10_37
#define s_142a5b0c0_32 s_140001140_32
#define s_142a5b520_0 s_140003fc0_0
#define s_142a5bbe0_0 s_141ec3a30_34
#define s_142a5bea0_0 s_142a5bbe0_0
#define s_142a5bff0_0 s_140003fc0_0
#define s_142a5c2c0_34 s_140050480_35
#define s_142a5c310_0 s_140026830_32
#define s_142a5cb70_32 s_140052c00_37
#define s_142a5ce60_0 s_140026830_32
#define s_142a5d330_0 s_140145b90_0
#define s_142a5d3f0_1 s_142a584c0_1
#define s_142a5d4b0_3 s_142a5d3f0_1
#define s_142a5d3f0_32 s_14002e160_33
#define s_142a5d430_1 s_140231120_60
#define s_142a5d430_32 s_14002e160_33
#define s_142a5d4b0_33 s_140026960_0
#define s_142a5d730_1 s_14007cb40_32
#define s_1422ac0e0_0 s_141e197f0_0
#define s_1412d6df0_34 s_1400262f0_0
#define s_144fc81d0_1 s_14011a1a0_1
#define s_144fd9d80_16 s_1401ebae0_34
#define s_1452f3130_0 s_14052fd40_0

#define FD_SLOTS_class_146315c20 FD_SLOTS_class_146315c50
struct class_146315c20_vtbl { FD_SLOTS_class_146315c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315c20_vtbl) == 48, "");
#define FD_SLOTS_class_146315cb0 FD_SLOTS_class_146315c50
struct class_146315cb0_vtbl { FD_SLOTS_class_146315cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315cb0_vtbl) == 48, "");
#define FD_SLOTS_class_146318dc0 \
    fn_t vf0_deleting_dtor;
struct class_146318dc0_vtbl { FD_SLOTS_class_146318dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318dc0_vtbl) == 8, "");
#define FD_FIELDS_class_146315c20 FD_FIELDS_class_146315c50 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[36];
struct class_146315c20 { union { struct class_146315c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315c20 
#ifdef __cplusplus
int8_t vf1(uint64_t a2); int8_t vf3(struct s_140004ce0_1 *a2); int8_t vf4(uint64_t a2); int8_t vf5(); struct class_146315c20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315c20) == 96, "");
#define FD_FIELDS_class_146315cb0 FD_FIELDS_class_146315c50 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint16_t f0x40_16; \
    uint16_t f0x42_16; \
    uint8_t _pad_0x44[4];
struct class_146315cb0 { union { struct class_146315cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315cb0 
#ifdef __cplusplus
int8_t vf1(uint64_t a2); int8_t vf3(); struct class_146315cb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315cb0) == 72, "");
#define FD_FIELDS_class_146318dc0 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32;
struct class_146318dc0 { union { struct class_146318dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318dc0 
#ifdef __cplusplus
struct class_146318dc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318dc0) == 60, "");
struct s_142a58930_0 {
    uint8_t _pad_0x0[4120];
    uint32_t f0x1018_32;
    uint32_t f0x101c_32;
    uint32_t f0x1020_32;
    uint32_t f0x1024_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a58930_0) == 4136, "");
struct s_142a589e0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a589e0_32) == 36, "");
struct s_142a58a30_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a58a30_0) == 40, "");
struct s_142a58b70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a58b70_0) == 40, "");
struct s_142a58eb0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a58eb0_0) == 56, "");
struct s_142a5a100_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint16_t f0x142_16;
    uint8_t _pad_0x144[20];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[44];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[48];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[68];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[32];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[24];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[1];
    uint8_t f0x272_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5a100_0) == 627, "");
struct s_142a5a630_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5a630_32) == 16, "");
struct s_142a5ac60_0 {
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5ac60_0) == 1896, "");
struct s_142a5ac90_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[96];
    uint64_t f0x7c0_64;
    uint64_t f0x7c8_64;
    uint8_t _pad_0x7d0[72];
    uint64_t f0x818_64;
    uint64_t f0x820_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5ac90_0) == 2088, "");
struct s_142a5ac90_32 {
    uint8_t _pad_0x0[104992];
    uint32_t f0x19a20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5ac90_32) == 104996, "");
struct s_142a5adc0_0 {
    uint8_t _pad_0x0[105320];
    uint64_t f0x19b68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5adc0_0) == 105328, "");
struct s_142a5ae50_0 {
    uint8_t _pad_0x0[105008];
    uint32_t f0x19a30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5ae50_0) == 105012, "");
struct s_142a5af50_0 {
    uint8_t _pad_0x0[12976];
    uint32_t f0x32b0_32;
    uint8_t _pad_0x32b4[132];
    uint32_t f0x3338_32;
    uint8_t _pad_0x333c[128];
    uint32_t f0x33bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5af50_0) == 13248, "");
struct s_142a5b030_0 {
    uint8_t _pad_0x0[1968];
    uint32_t f0x7b0_32;
    uint8_t _pad_0x7b4[4];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5b030_0) == 1984, "");
struct s_142a5b0c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5b0c0_0) == 64, "");
struct s_142a5b7f0_0 {
    uint8_t _pad_0x0[1936];
    uint32_t f0x790_32;
    uint32_t f0x794_32;
    uint64_t f0x798_64;
    uint32_t f0x7a0_32;
    uint32_t f0x7a4_32;
    uint64_t f0x7a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5b7f0_0) == 1968, "");
struct s_142a5bbe0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5bbe0_32) == 24, "");
struct s_142a5c2c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5c2c0_0) == 16, "");
struct s_142a5c2c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5c2c0_32) == 16, "");
struct s_142a5c2c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5c2c0_33) == 40, "");
struct s_142a5c440_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[392];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5c440_0) == 544, "");
struct s_142a5cb70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5cb70_1) == 65, "");
struct s_142a5cdd0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5cdd0_1) == 40, "");
struct s_142a5cdd0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5cdd0_32) == 17, "");
struct s_142a5d3f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5d3f0_0) == 32, "");
struct s_142a5d430_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5d430_0) == 32, "");
struct s_142a5d4b0_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[496];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[4];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[10770];
    uint16_t f0x3372_16;
    uint8_t _pad_0x3374[84];
    uint64_t f0x33c8_64;
    uint8_t _pad_0x33d0[13];
    uint8_t f0x33dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5d4b0_0) == 13278, "");
struct s_142a5d4b0_32 {
    uint8_t _pad_0x0[104896];
    uint64_t f0x199c0_64;
    uint8_t _pad_0x199c8[184];
    uint32_t f0x19a80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5d4b0_32) == 105092, "");
struct s_142a5d730_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5d730_32) == 101, "");

struct class_146315c20;
struct class_146315c80;
struct class_146315cb0;
struct class_146318dc0;
struct s_1401d6340_0;
struct s_142a58930_0;
struct s_142a58a30_0;
struct s_142a58a30_0;
struct s_140073030_34;
struct s_142a58b70_0;
struct s_142a58b70_0;
struct s_142a58eb0_0;
struct s_140164480_33;
struct s_141e197f0_0;
struct s_140004ce0_1;
struct s_142a5a100_0;
struct s_142a5a100_0;
struct s_142a5a100_0;
struct s_142a5ac60_0;
struct s_142a5ac90_0;
struct s_142a5adc0_0;
struct s_142a5ae50_0;
struct s_140964080_52;
struct s_142a5af50_0;
struct s_140964080_52;
struct s_142a5b030_0;
struct s_142a5b0c0_0;
struct s_140003fc0_0;
struct s_142a5b7f0_0;
struct s_141ec3a30_34;
struct s_141ec3a30_34;
struct s_140003fc0_0;
struct s_142a5c2c0_0;
struct s_140026830_32;
struct s_142a5c440_0;
struct s_1400262f0_0;
struct s_140c754e0_0;
struct s_142a5cb70_1;
struct s_142a5cdd0_1;
struct s_140026830_32;
struct s_140936f50_0;
struct s_140936f50_0;
struct s_140936f50_0;
struct s_140145b90_0;
struct s_142a5d3f0_0;
struct s_142a584c0_1;
struct s_142a5d430_0;
struct s_140231120_60;
struct s_142a5d4b0_0;
struct s_142a584c0_1;
struct s_140427a00_1;
struct s_14007cb40_32;
struct s_140964080_52;
struct s_14011a1a0_1;
struct s_1401ebae0_34;
struct s_14052fd40_0;

extern const uint8_t g_146315c50[];
extern const uint8_t g_146318dc0[];
extern uint32_t g_14999aa68;

int32_t sub_142a58930(struct s_142a58930_0 *a1, int32_t a2);
int8_t sub_142a58980(void *a1, int32_t a2);
int8_t sub_142a589a0(uint64_t a1, uint8_t a2, int32_t a3);
uint64_t sub_142a589d0(void *a1, uint32_t a2);
void *sub_142a589e0(void *a1, uint32_t a2);
void sub_142a58a30(struct s_142a58a30_0 *a1);
void sub_142a58a80(struct s_142a58a80_0 *a1);
void sub_142a58ad0(struct s_142a58ad0_0 *a1, uint32_t a2);
int8_t sub_142a58b40(void *a1, uint16_t a2);
uint64_t sub_142a58b70(struct s_142a58b70_0 *a1);
struct s_144fd9d80_16 *sub_142a58bf0(struct s_142a58bf0_0 *a1);
int32_t sub_142a58eb0(struct s_142a58eb0_0 *a1, uint8_t a2, uint32_t a3);
int8_t sub_142a593e0(struct s_142a593e0_0 *a1);
void sub_142a593f0(struct s_142a593f0_0 *a1, uint64_t a2, uint64_t a3);
void sub_142a5a100(struct s_142a5a100_0 *a1);
void sub_142a5a630(struct s_142a5a630_0 *a1);
void sub_142a5a7d0(uint64_t a1, uint8_t a2);
uint64_t sub_142a5a7f0(struct s_142a5a7f0_0 *a1);
void sub_142a5ac00(struct s_142a5ae50_0 *a1);
void sub_142a5ac40(void *a1);
void sub_142a5ac50(struct s_142a5ac60_0 *a1);
void sub_142a5ac60(struct s_142a5ac60_0 *a1);
void sub_142a5ac90(struct s_142a5ac90_0 *a1);
void sub_142a5adb0(struct s_142a5aeb0_0 *a1);
void sub_142a5adc0(struct s_142a5adc0_0 *a1);
void sub_142a5ae50(struct s_142a5ae50_0 *a1);
void sub_142a5ae80(void *a1);
void sub_142a5aeb0(struct s_142a5aeb0_0 *a1);
void sub_142a5af50(struct s_142a5af50_0 *a1);
void sub_142a5afd0(struct s_142a5afd0_0 *a1);
void sub_142a5b030(struct s_142a5b030_0 *a1);
void sub_142a5b090(void *a1);
void sub_142a5b0c0(struct s_142a5b0c0_0 *a1);
void sub_142a5b520(struct s_142a5b520_0 *a1);
void sub_142a5b7d0(void *a1);
void sub_142a5b7e0(void *a1);
void sub_142a5b7f0(struct s_142a5b7f0_0 *a1);
void sub_142a5bbc0(void *a1);
void sub_142a5bbd0(struct s_1452f3130_0 *a1);
void sub_142a5bbe0(struct s_142a5bbe0_0 *a1);
void sub_142a5bea0(struct s_142a5bea0_0 *a1);
void sub_142a5bff0(struct s_142a5bff0_0 *a1);
void sub_142a5c2c0(struct s_142a5c2c0_0 *a1, uint8_t a2);
void sub_142a5c310(struct s_142a5c310_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_142a5c390(uint32_t a1, void *a2, uint32_t a3);
void sub_142a5c440(struct s_142a5c440_0 *a1, uint64_t a2);
void sub_142a5c820(struct s_142a5c820_0 *a1, uint32_t a2);
int32_t sub_142a5c9c0(uint32_t a1, void *a2, uint32_t a3);
void sub_142a5ca60(struct s_142a5ca60_0 *a1, uint32_t a2, uint32_t a3);
void sub_142a5cb70(uint32_t a1, struct s_142a5cb70_1 *a2, uint32_t a3, uint32_t a4);
void sub_142a5cc60(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_142a5cdc0(void *a1, struct s_144fc81d0_1 *a2);
int8_t sub_142a5cdd0(uint32_t a1, struct s_142a5cdd0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6);
void sub_142a5ce60(struct s_142a5ce60_0 *a1);
int8_t sub_142a5cff0(struct s_142a5cff0_0 *a1);
uint64_t sub_142a5d040(struct s_142a5d040_0 *a1);
int8_t sub_142a5d220(struct s_142a5d220_0 *a1);
void *sub_142a5d320(void);
void sub_142a5d330(struct s_142a5d330_0 *a1, uint32_t a2);
int32_t sub_142a5d3f0(struct s_142a5d3f0_0 *a1, struct s_142a5d3f0_1 *a2);
int32_t sub_142a5d430(struct s_142a5d430_0 *a1, struct s_142a5d430_1 *a2);
int32_t sub_142a5d460(uint32_t a1, void *a2, struct s_1401d6340_0 *a3);
void sub_142a5d4b0(struct s_142a5d4b0_0 *a1, void *a2, void *a3, struct s_142a5d4b0_3 *a4);
int32_t sub_142a5d730(struct s_142a5d730_0 *a1, struct s_142a5d730_1 *a2, struct s_1401d6340_0 *a3, uint8_t a4, uint32_t a5);
int8_t sub_142a5d860(void *a1, int32_t a2);
void sub_142a5d890(struct s_142a5d890_0 *a1, uint8_t a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
