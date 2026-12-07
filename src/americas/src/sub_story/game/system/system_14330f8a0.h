#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"
#define s_14330fed0_1 s_1401807d0_0
#define s_143310140_1 s_1401807d0_0
#define s_143310560_1 s_1401807d0_0
#define s_143310600_1 s_1401807d0_0
#define s_1433109a0_1 s_1401807d0_0
#define s_143310c60_1 s_1401807d0_0
#define s_143310e70_1 s_1401807d0_0
#define s_143311260_2 s_1401807d0_0
#define s_1433114c0_3 s_1401807d0_0
#define s_143311610_1 s_1401807d0_0
#define s_143311720_1 s_1401807d0_0
#define s_143312710_1 s_1401807d0_0
#define s_143312880_1 s_1401807d0_0
#define s_143311260_33 s_1401d85a0_36
#define s_14330fb40_1 s_14179d4f0_1
#define s_14330fb40_32 s_141ad0a00_2
#define s_143310d80_1 s_141ad0a00_2
#define s_14330faa0_1 s_1401b6170_1
#define s_14330fbd0_32 s_140536190_37
#define s_14330fc80_1 s_1403b4110_0
#define s_14330fd10_0 s_141a5d390_38
#define s_14330fd10_1 s_14098c0e0_32
#define s_14330fd90_0 s_1400cacd0_33
#define s_14330fdf0_0 s_1400cacd0_33
#define s_14330fe40_0 s_1400cacd0_33
#define s_14330fe90_0 s_14330f290_0
#define s_14330fe90_1 s_14001b020_1
#define s_143310100_0 s_14330f290_0
#define s_143310100_1 s_14001b020_1
#define s_143310480_33 s_141794fa0_33
#define s_1433105c0_1 s_14001b020_1
#define s_143310960_0 s_14330f290_0
#define s_143310960_1 s_14001b020_1
#define s_143310d10_0 s_14330f220_0
#define s_143310d10_1 s_14001b020_1
#define s_143310e00_0 s_140007de0_32
#define s_143310e30_0 s_14330f290_0
#define s_143310e30_1 s_14001b020_1
#define s_143311140_32 s_140001440_32
#define s_143311140_33 s_140394650_32
#define s_143311260_32 s_141ad0a00_2
#define s_143311490_32 s_14044b4f0_32
#define s_1433116b0_0 s_14330f220_0
#define s_1433116b0_1 s_14001b020_1
#define s_1433117c0_1 s_14001b020_1
#define s_143311a00_0 s_140003fc0_0
#define s_143311a00_1 s_1400155c0_1
#define s_143311cd0_0 s_14001b020_1
#define s_143311d70_0 s_140003a10_33
#define s_143311e70_0 s_140003a10_33
#define s_143311e70_1 s_140007340_32
#define s_143311f40_0 s_14014ede0_33
#define s_143311f80_0 s_140069d60_32
#define s_143311f80_1 s_1401b6170_1
#define s_143312010_32 s_1401808c0_33
#define s_143312780_0 s_14098c0e0_32
#define s_143312780_1 s_14001b020_1
#define s_1433127e0_1 s_14001b020_1
#define s_143312840_0 s_14330f290_0
#define s_143312840_1 s_14001b020_1
#define s_143312ab0_0 s_14330f290_0
#define s_143312ab0_1 s_14001b020_1
#define s_140b18a90_1 s_1401807d0_0

#define FD_SLOTS_class_1463f1740 FD_SLOTS_class_1463efe40
struct class_1463f1740_vtbl { FD_SLOTS_class_1463f1740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1740_vtbl) == 56, "");
#define FD_SLOTS_class_1463f1940 FD_SLOTS_class_1463f0440
struct class_1463f1940_vtbl { FD_SLOTS_class_1463f1940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1940_vtbl) == 56, "");
#define FD_SLOTS_class_1463f19c0 FD_SLOTS_class_1463efe40
struct class_1463f19c0_vtbl { FD_SLOTS_class_1463f19c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f19c0_vtbl) == 56, "");
#define FD_SLOTS_class_1463f1a80 FD_SLOTS_class_1463f0340
struct class_1463f1a80_vtbl { FD_SLOTS_class_1463f1a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1a80_vtbl) == 64, "");
#define FD_FIELDS_class_1463f1740 FD_FIELDS_class_1463efe40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[112]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[12]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[12]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[12]; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[160]; \
            uint64_t f0xd8_64; \
        }; \
    };
struct class_1463f1740 { union { struct class_1463f1740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1740 
#ifdef __cplusplus
struct class_1463f1740 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1740 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1740) == 240, "");
#define FD_FIELDS_class_1463f1940 FD_FIELDS_class_1463f0440 \
    uint8_t _pad_0x28[48];
struct class_1463f1940 { union { struct class_1463f1940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1940 
#ifdef __cplusplus
struct class_1463f1940 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1940 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1940) == 88, "");
#define FD_FIELDS_class_1463f19c0 FD_FIELDS_class_1463efe40 \
    uint8_t _pad_0x38[64]; \
    uint8_t f0x78_8; \
    uint8_t _pad_0x79[7];
struct class_1463f19c0 { union { struct class_1463f19c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f19c0 
#ifdef __cplusplus
struct class_1463f19c0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f19c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f19c0) == 128, "");
#define FD_FIELDS_class_1463f1a80 FD_FIELDS_class_1463f0340 \
    uint8_t _pad_0x118[32]; \
    uint32_t f0x138_32; \
    uint32_t f0x13c_32; \
    uint8_t _pad_0x140[8]; \
    uint32_t f0x148_32; \
    uint32_t f0x14c_32; \
    uint8_t _pad_0x150[8]; \
    uint32_t f0x158_32; \
    uint32_t f0x15c_32; \
    uint8_t _pad_0x160[8]; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32; \
    uint8_t _pad_0x170[116]; \
    uint32_t f0x1e4_32; \
    uint8_t _pad_0x1e8[12]; \
    uint32_t f0x1f4_32; \
    uint8_t _pad_0x1f8[12]; \
    uint32_t f0x204_32; \
    uint8_t _pad_0x208[40];
struct class_1463f1a80 { union { struct class_1463f1a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1a80 
#ifdef __cplusplus
struct class_1463f1a80 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1a80 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1a80) == 560, "");
struct s_14330f8a0_0 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[156];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f8a0_0) == 544, "");
struct s_14330f8a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f8a0_1) == 75, "");
struct s_14330fa00_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[6];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330fa00_1) == 31, "");
struct s_14330faa0_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330faa0_0) == 420, "");
struct s_14330fbd0_0 {
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330fbd0_0) == 536, "");
struct s_14330fbd0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330fbd0_1) == 40, "");
struct s_14330fd90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[50];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330fd90_1) == 75, "");
struct s_14330fdf0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330fdf0_1) == 41, "");
struct s_14330fe40_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330fe40_1) == 36, "");
struct s_143310480_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[34];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143310480_1) == 75, "");
struct s_143310480_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143310480_32) == 48, "");
struct s_1433105c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433105c0_0) == 24, "");
struct s_143310d80_0 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[24];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143310d80_0) == 352, "");
struct s_143311260_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143311260_1) == 48, "");
struct s_1433117c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433117c0_0) == 32, "");
struct s_143311d70_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[25];
    uint8_t f0xbd_8;
    uint8_t _pad_0xbe[4];
    uint8_t f0xc2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143311d70_32) == 195, "");
struct s_143311ef0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143311ef0_0) == 40, "");
struct s_143312010_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[1];
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[10];
            uint32_t f0x54_32;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312010_1) == 96, "");
struct s_143312570_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[40];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312570_0) == 156, "");
#define s_14330fb40_0 class_1463f0340
#define s_143312010_0 class_1463f1740
#define s_1433114c0_0 class_1463f1a80

struct class_1463efda0;
struct class_1463efe40;
struct class_1463f0340;
struct class_1463f1940;
struct class_1463f19c0;
struct class_1463f1a40;
struct class_1463f1a80;
struct class_1463f1b30;
struct s_1401807d0_0;
#define s_141ab0690_0 class_1463f1b30
struct class_1463f1b30;
struct s_14330f8a0_0;
struct s_14330f8a0_1;
struct s_14330fa00_1;
struct s_14330faa0_0;
struct s_1401b6170_1;
#define s_14330fb40_0 class_1463f0340
struct class_1463f0340;
struct s_14179d4f0_1;
struct s_14330fbd0_0;
struct s_14330fbd0_1;
struct s_1403b4110_0;
struct s_141a5d390_38;
struct s_14098c0e0_32;
struct s_1400cacd0_33;
struct s_14330fd90_1;
struct s_1400cacd0_33;
struct s_14330fdf0_1;
struct s_1400cacd0_33;
struct s_14330fe40_1;
struct s_14330f290_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_14330f290_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_143310480_1;
struct s_1401807d0_0;
struct s_1433105c0_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_14330f290_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_14330f220_0;
struct s_14001b020_1;
struct s_143310d80_0;
struct s_141ad0a00_2;
struct s_140007de0_32;
struct s_14330f290_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_143311260_1;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_14330f220_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_1433117c0_0;
struct s_14001b020_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_14001b020_1;
struct s_140003a10_33;
struct s_140003a10_33;
struct s_140007340_32;
struct s_143311ef0_0;
struct s_14014ede0_33;
struct s_140069d60_32;
struct s_1401b6170_1;
#define s_143312010_0 class_1463f1740
struct class_1463f1740;
struct s_143312010_1;
struct s_143312570_0;
struct s_1401807d0_0;
struct s_14098c0e0_32;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14330f290_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_14330f290_0;
struct s_14001b020_1;

extern const uint8_t g_1463f1940[];
extern const uint8_t g_1463f19c0[];
extern const uint8_t g_146756d84[];
extern const uint8_t g_146756da8[];
extern const uint8_t g_146756df8[];

void sub_14330f8a0(struct s_14330f8a0_0 *a1, struct s_14330f8a0_1 *a2);
void sub_14330fa00(struct class_1463f0340 *a1, struct s_14330fa00_1 *a2);
void sub_14330faa0(struct s_14330faa0_0 *a1, struct s_14330faa0_1 *a2);
void sub_14330fb40(struct s_14330fb40_0 *a1, struct s_14330fb40_1 *a2);
void sub_14330fbd0(struct s_14330fbd0_0 *a1, struct s_14330fbd0_1 *a2);
uint64_t sub_14330fc80(struct class_1463f0340 *a1, struct s_14330fc80_1 *a2);
void sub_14330fd10(struct s_14330fd10_0 *a1, struct s_14330fd10_1 *a2);
void sub_14330fd90(struct s_14330fd90_0 *a1, struct s_14330fd90_1 *a2);
void sub_14330fdf0(struct s_14330fdf0_0 *a1, struct s_14330fdf0_1 *a2);
void sub_14330fe40(struct s_14330fe40_0 *a1, struct s_14330fe40_1 *a2);
uint64_t sub_14330fe90(struct s_14330fe90_0 *a1, struct s_14330fe90_1 *a2);
uint64_t sub_14330fed0(struct s_141ab0690_0 *a1, struct s_14330fed0_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_143310100(struct s_143310100_0 *a1, struct s_143310100_1 *a2);
uint64_t sub_143310140(struct s_141ab0690_0 *a1, struct s_143310140_1 *a2, uint32_t a3, uint64_t a4);
void sub_143310480(uint64_t a1, struct s_143310480_1 *a2);
void sub_143310510(struct s_140b18a90_1 *a1, uint64_t a2);
void sub_143310540(struct s_143310560_1 *a1, uint64_t a2);
void sub_143310560(struct class_1463f1b30 *a1, struct s_143310560_1 *a2, uint64_t a3);
uint64_t sub_1433105c0(struct s_1433105c0_0 *a1, struct s_1433105c0_1 *a2);
uint64_t sub_143310600(struct s_141ab0690_0 *a1, struct s_143310600_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_143310960(struct s_143310960_0 *a1, struct s_143310960_1 *a2);
uint64_t sub_1433109a0(struct s_141ab0690_0 *a1, struct s_1433109a0_1 *a2, float a3, uint64_t a4);
int8_t sub_143310c60(struct class_1463f1b30 *a1, struct s_143310c60_1 *a2, float a3, uint64_t a4);
uint64_t sub_143310d10(struct s_143310d10_0 *a1, struct s_143310d10_1 *a2);
void sub_143310d80(struct s_143310d80_0 *a1, struct s_143310d80_1 *a2, uint32_t a3);
uint64_t sub_143310e00(struct s_143310e00_0 *a1, uint32_t a2);
uint64_t sub_143310e30(struct s_143310e30_0 *a1, struct s_143310e30_1 *a2);
uint64_t sub_143310e70(struct s_141ab0690_0 *a1, struct s_143310e70_1 *a2, float a3, uint64_t a4);
void sub_143311260(struct class_1463f1a80 *a1, struct s_143311260_1 *a2, struct s_143311260_2 *a3, void *a4, uint64_t a5);
void sub_143311490(void *a1, uint32_t a2);
void sub_1433114c0(struct class_1463f1a80 *a1, uint32_t a2, uint32_t a3, struct s_1433114c0_3 *a4, uint32_t a5);
int8_t sub_143311610(struct class_1463f1b30 *a1, struct s_143311610_1 *a2, uint32_t a3, uint64_t a4);
uint64_t sub_1433116b0(struct s_1433116b0_0 *a1, struct s_1433116b0_1 *a2);
int8_t sub_143311720(struct class_1463f1b30 *a1, struct s_143311720_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_1433117c0(struct s_1433117c0_0 *a1, struct s_1433117c0_1 *a2);
void sub_143311800(void *a1, uint16_t a2, void *a3, uint64_t a4);
void sub_1433119a0(struct s_140b18a90_1 *a1, uint32_t a2);
void sub_1433119d0(struct s_140b18a90_1 *a1, uint8_t a2);
void sub_143311a00(struct s_143311a00_0 *a1, struct s_143311a00_1 *a2, void *a3);
uint64_t sub_143311cd0(struct s_143311cd0_0 *a1);
void sub_143311d00(struct s_140b18a90_1 *a1);
void sub_143311d70(struct s_143311d70_0 *a1, void *a2);
__regs_t sub_143311e70(struct s_143311e70_0 *a1, struct s_143311e70_1 *a2);
int32_t sub_143311ef0(struct s_143311ef0_0 *a1);
void sub_143311f40(struct s_143311f40_0 *a1);
void sub_143311f80(struct s_143311f80_0 *a1, struct s_143311f80_1 *a2);
void sub_143312010(struct s_143312010_0 *a1, struct s_143312010_1 *a2);
void sub_143312570(struct s_143312570_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5);
void sub_143312690(struct s_140b18a90_1 *a1, uint32_t a2);
void sub_1433126c0(void *a1, struct s_140b18a90_1 *a2, void *a3, uint32_t a4);
void sub_143312710(uint64_t a1, struct s_143312710_1 *a2, uint64_t a3, uint32_t a4);
void sub_143312780(struct s_143312780_0 *a1, struct s_143312780_1 *a2);
void sub_1433127e0(struct class_1463f1b30 *a1, struct s_1433127e0_1 *a2, uint32_t a3, uint64_t a4);
uint64_t sub_143312840(struct s_143312840_0 *a1, struct s_143312840_1 *a2);
uint64_t sub_143312880(struct s_141ab0690_0 *a1, struct s_143312880_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_143312ab0(struct s_143312ab0_0 *a1, struct s_143312ab0_1 *a2);

#ifdef __cplusplus
}
#endif
