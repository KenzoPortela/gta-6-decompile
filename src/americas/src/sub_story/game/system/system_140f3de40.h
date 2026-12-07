#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#define s_140f3deb0_0 s_1400016d0_33
#define s_140f3ec60_1 s_140f3deb0_1
#define s_140f3df40_0 s_140001440_32
#define s_140f3df40_32 s_14005b720_33
#define s_140f3dfb0_1 s_140001440_32
#define s_140f3e0d0_33 s_14001b020_1
#define s_140f3e0d0_34 s_1400b2080_37
#define s_140f3e200_32 s_140001550_32
#define s_140f3e200_33 s_140003a10_33
#define s_140f3e200_34 s_140003fc0_33
#define s_140f3e200_35 s_140003a10_33
#define s_140f3e200_36 s_140003a10_33
#define s_140f3e200_37 s_140003a10_33
#define s_140f3e200_38 s_140003a10_33
#define s_140f3e200_39 s_140003a10_33
#define s_140f3e200_40 s_140003a10_33
#define s_140f3e640_32 s_1401a8010_35
#define s_140f3f5c0_0 s_140f3ec60_32
#define s_140f3f5c0_33 s_140f3ec60_33
#define s_140f3ec60_34 s_140049890_33
#define s_140f3ec60_35 s_140077e60_33
#define s_140f3ec60_36 s_1400095e0_32
#define s_140f3f520_0 s_140004550_1
#define s_140f3f5c0_32 s_14001b020_1

#define FD_SLOTS_class_1465121d0 FD_SLOTS_class_146510ac0
struct class_1465121d0_vtbl { FD_SLOTS_class_1465121d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465121d0_vtbl) == 1160, "");
#define FD_SLOTS_class_146512b00 FD_SLOTS_class_146512660
struct class_146512b00_vtbl { FD_SLOTS_class_146512b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146512b00_vtbl) == 1176, "");
#define FD_SLOTS_class_146512fa0 FD_SLOTS_class_146512b00
struct class_146512fa0_vtbl { FD_SLOTS_class_146512fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146512fa0_vtbl) == 1176, "");
#define FD_FIELDS_class_1465121d0 FD_FIELDS_class_146510ac0
struct class_1465121d0 { union { struct class_1465121d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465121d0 
#ifdef __cplusplus
int32_t vf132(uint32_t a2); struct class_1465121d0 * ctor(uint32_t a2); uint128_t vf124(); void vf126(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465121d0) == 172232, "");
#define FD_FIELDS_class_146512b00 FD_FIELDS_class_146512660
struct class_146512b00 { union { struct class_146512b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146512b00 
#ifdef __cplusplus
struct class_146512b00 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146512b00) == 172232, "");
#define FD_FIELDS_class_146512fa0 FD_FIELDS_class_146512b00
struct class_146512fa0 { union { struct class_146512fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146512fa0 
#ifdef __cplusplus
int8_t vf145(); int8_t vf146(uint128_t a2, uint8_t a3, uint8_t a4); struct class_146512fa0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146512fa0) == 172232, "");
#define FD_FIELDS_class_146544000 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[20]; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[16]; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint16_t f0x78_16; \
            uint8_t f0x7a_8; \
            uint8_t _pad_0x7b[1]; \
            uint64_t f0x7c_64; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[48]; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
            uint16_t f0xbd_16; \
            uint8_t _pad_0xbf[1]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t _pad_0xd0[16]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[136]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[276]; \
            uint32_t f0x288_32; \
            uint8_t _pad_0x28c[4]; \
            uint64_t f0x290_64; \
            uint64_t f0x298_64; \
            uint8_t _pad_0x2a0[64]; \
            uint64_t f0x2e0_64; \
            uint8_t _pad_0x2e8[8]; \
            uint64_t f0x2f0_64; \
            uint8_t _pad_0x2f8[712]; \
            uint32_t f0x5c0_32; \
            uint8_t f0x5c4_8; \
            uint8_t _pad_0x5c5[27]; \
            uint64_t f0x5e0_64; \
            uint32_t f0x5e8_32; \
            uint8_t f0x5ec_8; \
            uint8_t _pad_0x5ed[3]; \
            uint32_t f0x5f0_32; \
            uint8_t _pad_0x5f4[4]; \
            uint32_t f0x5f8_32; \
            uint32_t f0x5fc_32; \
            uint32_t f0x600_32; \
            uint8_t f0x604_8; \
            uint8_t _pad_0x605[3]; \
            uint16_t f0x608_16; \
            uint8_t _pad_0x60a[34]; \
            uint8_t f0x62c_8; \
            uint8_t _pad_0x62d[3]; \
            uint64_t f0x630_64; \
            uint32_t f0x638_32; \
            uint8_t _pad_0x63c[4]; \
            uint64_t f0x640_64;  \
            uint64_t f0x648_64; \
            uint8_t f0x650_8; \
            uint8_t _pad_0x651[63]; \
            uint32_t f0x690_32; \
            uint8_t _pad_0x694[4]; \
            uint64_t f0x698_64; \
            uint32_t f0x6a0_32; \
            uint32_t f0x6a4_32; \
            uint64_t f0x6a8_64; \
            uint16_t f0x6b0_16; \
            uint8_t f0x6b2_8; \
            uint8_t _pad_0x6b3[1]; \
            uint64_t f0x6b4_64; \
            uint8_t _pad_0x6bc[64]; \
            uint32_t f0x6fc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[30]; \
            uint64_t f0x26_64; \
            uint8_t _pad1_0x2e[1477]; \
            uint32_t f0x5f3_32; \
        }; \
    };
struct class_146544000 { union { struct class_146544000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544000 
#ifdef __cplusplus
struct class_146544000 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544000) == 1792, "");
struct s_140f3de40_0 {
    uint8_t _pad_0x0[1584];
    uint32_t f0x630_32;
    uint32_t f0x634_32;
    uint8_t _pad_0x638[88];
    uint8_t f0x690_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3de40_0) == 1681, "");
struct s_140f3deb0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[71];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[40];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[11];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[19];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[32];
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[108];
            uint32_t f0x144_32;
            uint64_t f0x148_64;
            uint8_t _pad_0x150[276];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[120];
            uint64_t f0x2e0_64;
            uint64_t f0x2e8_64;
            uint32_t f0x2f0_32;
            uint16_t f0x2f4_16;
            uint16_t f0x2f6_16;
            uint8_t f0x2f8_8;
            uint8_t _pad_0x2f9[19];
            uint32_t f0x30c_32;
            uint16_t f0x310_16;
            uint8_t _pad_0x312[66];
            uint32_t f0x354_32;
            uint8_t _pad_0x358[712];
            uint32_t f0x620_32;
            uint8_t f0x624_8;
            uint8_t _pad_0x625[11];
            uint32_t f0x630_32;
            uint8_t _pad_0x634[4];
            uint32_t f0x638_32;
            uint8_t _pad_0x63c[8];
            uint16_t f0x644_16;
            uint8_t _pad_0x646[76];
            uint8_t f0x692_8;
            uint8_t _pad_0x693[9];
            uint16_t f0x69c_16;
            uint8_t _pad_0x69e[130];
            uint8_t f0x720_8;
            uint8_t f0x721_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint16_t f0x7c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3deb0_1) == 1826, "");
struct s_140f3df40_33 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3df40_33) == 224, "");
struct s_140f3dfb0_0 {
    uint8_t _pad_0x0[13400];
    uint32_t f0x3458_32;
    uint8_t _pad_0x345c[12];
    uint64_t f0x3468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3dfb0_0) == 13424, "");
struct s_140f3ec60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint16_t f0x18_16;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[71];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
            uint8_t f0x93_8;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t f0x97_8;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t f0x9e_8;
            uint8_t f0x9f_8;
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t f0xa2_8;
            uint8_t f0xa3_8;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t f0xa6_8;
            uint8_t f0xa7_8;
            uint8_t _pad_0xa8[32];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[32];
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[64];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[5];
            uint8_t f0x149_8;
            uint8_t _pad_0x14a[6];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[8];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint8_t _pad_0x170[280];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[100];
            uint32_t f0x2f0_32;
            uint32_t f0x2f4_32;
            uint8_t _pad_0x2f8[712];
            uint32_t f0x5c0_32;
            uint8_t f0x5c4_8;
            uint8_t _pad_0x5c5[27];
            uint64_t f0x5e0_64;
            uint64_t f0x5e8_64;
            uint8_t f0x5f0_8;
            uint8_t _pad_0x5f1[3];
            uint16_t f0x5f4_16;
            uint8_t f0x5f6_8;
            uint8_t _pad_0x5f7[1];
            uint32_t f0x5f8_32;
            uint32_t f0x5fc_32;
            uint32_t f0x600_32;
            uint8_t f0x604_8;
            uint8_t _pad_0x605[3];
            uint16_t f0x608_16;
            uint8_t _pad_0x60a[70];
            uint8_t f0x650_8;
            uint8_t _pad_0x651[71];
            uint64_t f0x698_64;
            uint8_t _pad_0x6a0[8];
            uint32_t f0x6a8_32;
            uint8_t _pad_0x6ac[4];
            uint16_t f0x6b0_16;
            uint8_t f0x6b2_8;
            uint8_t _pad_0x6b3[76];
            uint8_t f0x6ff_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint32_t f0x5f0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ec60_0) == 1792, "");
struct s_140f3ec60_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[144];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[396];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ec60_32) == 656, "");
struct s_140f3ec60_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2224];
            uint64_t f0x8b0_64;
            uint16_t f0x8b8_16;
            uint16_t f0x8ba_16;
            uint8_t _pad_0x8bc[24];
            uint16_t f0x8d4_16;
            uint8_t _pad_0x8d6[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2260];
            uint32_t f0x8d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ec60_33) == 2264, "");
struct s_140f3f560_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f560_0) == 16, "");
struct s_140f3f560_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f560_1) == 49, "");
struct s_140f3f590_32 {
    uint8_t _pad_0x0[476];
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f590_32) == 477, "");
#define s_140f3e0d0_32 class_146628a10
#define s_140f3e640_33 class_146628a10
#define s_140f3e640_34 class_146628a10
#define s_140f3e640_35 class_146628a10
#define s_140f3e640_36 class_146628a10
#define s_140f3e640_37 class_146628a10
#define s_140f3e640_38 class_146628a10
#define s_140f3e640_39 class_146628a10
#define s_140f3e640_40 class_146628a10

struct class_1461f7650;
struct class_146544000;
struct s_140f3de40_0;
struct s_1400016d0_33;
struct s_140f3deb0_1;
struct s_140001440_32;
struct s_140f3dfb0_0;
struct s_140001440_32;
struct s_140f3ec60_0;
struct s_140f3deb0_1;
struct s_140004550_1;
struct s_140f3f560_0;
struct s_140f3f560_1;
struct s_140f3ec60_32;

extern const uint8_t g_146544000[];
extern uint64_t g_1492e0fb8;
extern uint32_t g_1492e3148;

struct s_140f3deb0_0 *sub_140f3de40(struct s_140f3de40_0 *a1);
void sub_140f3deb0(struct s_140f3deb0_0 *a1, struct s_140f3deb0_1 *a2);
void *sub_140f3df40(struct s_140f3df40_0 *a1);
uint64_t sub_140f3dfb0(struct s_140f3dfb0_0 *a1, struct s_140f3dfb0_1 *a2);
uint64_t sub_140f3e0d0(void *a1, uint64_t a2, uint32_t a3, struct class_146544000 *a4);
void *sub_140f3e620(void *a1);
void *sub_140f3e640(uint32_t a1, uint32_t a2);
void sub_140f3ec60(struct s_140f3ec60_0 *a1, struct s_140f3ec60_1 *a2);
uint64_t sub_140f3f510(uint32_t a1);
void sub_140f3f520(struct s_140f3f520_0 *a1, void *a2, uint8_t a3);
void sub_140f3f560(struct s_140f3f560_0 *a1, struct s_140f3f560_1 *a2);
void sub_140f3f5c0(struct s_140f3f5c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
