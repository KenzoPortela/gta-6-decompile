#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1413325a0.h"
#define s_140670f20_32 s_1405c9a70_37
#define s_1406710f0_32 s_1400fb700_33
#define s_140671350_32 s_1400fb700_33
#define s_140671390_32 s_140001550_32
#define s_140671390_33 s_1401338a0_32
#define s_140671390_34 s_140137310_33
#define s_140671390_35 s_140003a10_33
#define s_140671390_36 s_140003a10_33
#define s_140671590_32 s_140001550_32
#define s_140671590_33 s_140003a10_33
#define s_140671590_35 s_140644920_35
#define s_140671590_36 s_140003a10_33
#define s_140671590_37 s_140003a10_33
#define s_140671730_32 s_140001440_34
#define s_140671730_34 s_14002eb40_45
#define s_140671730_35 s_1400f62e0_33
#define s_140671730_36 s_140025f40_2
#define s_140671b00_32 s_140001550_32
#define s_140671b00_33 s_140003a10_33
#define s_140671b00_35 s_140644b10_37
#define s_140671b00_36 s_140003a10_33
#define s_140671b00_37 s_140003a10_33
#define s_140671d10_32 s_140001440_34
#define s_140671f60_32 s_140001550_32
#define s_140671f60_33 s_140004390_34
#define s_140671f60_35 s_140003a10_33
#define s_140671f60_37 s_1400fb700_33
#define s_140671f60_38 s_1400fb700_33
#define s_140671f60_39 s_14006be10_32

#define FD_SLOTS_class_146225470 FD_SLOTS_class_146209880
struct class_146225470_vtbl { FD_SLOTS_class_146225470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146225470_vtbl) == 1120, "");
#define FD_SLOTS_class_1462258d0 FD_SLOTS_class_146209880
struct class_1462258d0_vtbl { FD_SLOTS_class_1462258d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462258d0_vtbl) == 1120, "");
#define FD_SLOTS_class_1462b0490 FD_SLOTS_class_1462b04e0 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462b0490_vtbl { FD_SLOTS_class_1462b0490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0490_vtbl) == 72, "");
#define FD_SLOTS_class_14630aa00 \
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
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26; \
    fn_t vf27__purecall;
struct class_14630aa00_vtbl { FD_SLOTS_class_14630aa00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630aa00_vtbl) == 224, "");
#define FD_FIELDS_class_146225470 FD_FIELDS_class_146209880
struct class_146225470 { union { struct class_146225470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146225470 
#ifdef __cplusplus
struct class_146225470 * ctor(struct s_14003aff0_32 *a2); struct class_146225470 * ctor_2(struct s_14007c4d0_32 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); struct class_146225470 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146225470) == 1640, "");
#define FD_FIELDS_class_1462258d0 FD_FIELDS_class_146209880
struct class_1462258d0 { union { struct class_1462258d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462258d0 
#ifdef __cplusplus
struct class_1462258d0 * ctor(struct s_140003340_34 *a2); struct class_1462258d0 * ctor_2(struct s_14007c4d0_32 *a2, uint32_t a3); struct class_1462258d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462258d0) == 1640, "");
#define FD_FIELDS_class_1462b0490 FD_FIELDS_class_1462b04e0 \
    uint64_t f0xa10_64;  \
    uint32_t f0xa18_32; \
    uint8_t _pad_0xa1c[4]; \
    uint32_t f0xa20_32; \
    uint8_t _pad_0xa24[3]; \
    uint8_t f0xa27_8; \
    uint64_t f0xa28_64;  \
    uint8_t _pad_0xa30[2048]; \
    uint16_t f0x1230_16; \
    uint8_t _pad_0x1232[514]; \
    uint32_t f0x1434_32; \
    uint64_t f0x1438_64; \
    uint64_t f0x1440_64; \
    uint32_t f0x1448_32; \
    uint8_t _pad_0x144c[8]; \
    uint32_t f0x1454_32;
struct class_1462b0490 { union { struct class_1462b0490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b0490 
#ifdef __cplusplus
struct class_1462b0490 * ctor(); struct class_1462b0490 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1401b3190_35 *a2, uint8_t a3); uint64_t vf5(float a2); uint64_t vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4); uint64_t vf7(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0490) == 5208, "");
#define FD_FIELDS_class_14630aa00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t f0xa_8; \
            uint8_t f0xb_8; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[27]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[3]; \
            uint8_t f0x3f_8; \
            uint8_t _pad_0x40[47616]; \
            uint32_t f0xba40_32; \
            uint32_t f0xba44_32; \
            uint32_t f0xba48_32; \
            uint8_t _pad_0xba4c[5956]; \
            uint32_t f0xd190_32; \
            uint32_t f0xd194_32; \
            uint32_t f0xd198_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[53640]; \
            uint64_t f0xd190_64; \
        }; \
    };
struct class_14630aa00 { union { struct class_14630aa00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630aa00 
#ifdef __cplusplus
int32_t dtor(); struct s_142224060_16 * sub_142224060(struct class_146309280 *a2); uint64_t vf13(struct s_1400189b0_35 *a2, uint8_t a3); uint64_t vf15(void *a2); uint64_t vf16(); uint64_t vf2(uint32_t a2); uint64_t vf21(uint32_t a2); void vf1(); void vf26(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630aa00) == 53660, "");
struct s_140671070_0 {
    uint8_t _pad_0x0[1380];
    uint64_t f0x564_64;
    uint8_t _pad_0x56c[80];
    uint16_t f0x5bc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671070_0) == 1470, "");
struct s_140671090_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[52303];
            uint8_t f0xcc64_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671090_0) == 52325, "");
struct s_1406710d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[12];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[12];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[12];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[12];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[12];
            uint64_t f0x160_64;
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[12];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[12];
            uint64_t f0x1a0_64;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[12];
            uint64_t f0x1c0_64;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[4];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[12];
            uint64_t f0x1e0_64;
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[4];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[12];
            uint32_t f0x200_32;
            uint8_t _pad_0x204[4];
            uint8_t f0x208_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[9];
            uint8_t f0x15_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406710d0_0) == 521, "");
struct s_1406710f0_33 {
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406710f0_33) == 896, "");
struct s_1406711f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406711f0_32) == 24, "");
struct s_140671590_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671590_34) == 5240, "");
struct s_140671730_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[204];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671730_33) == 224, "");
struct s_140671b00_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671b00_34) == 5240, "");
struct s_140671d10_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[204];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671d10_33) == 224, "");
struct s_140671d10_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671d10_34) == 20, "");
struct s_140671f60_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[16];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671f60_34) == 34, "");
struct s_140671f60_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671f60_36) == 40, "");
struct s_140671f60_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[76];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[114];
            uint8_t f0x72_8;
            uint8_t f0x73_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140671f60_40) == 116, "");
#define s_140671390_0 class_146309280

struct class_14618c2a0;
struct class_146309280;
struct class_14630aa00;
struct s_140671070_0;
struct s_140671090_0;
struct s_1406710d0_0;

extern uint32_t g_146907284;
extern uint8_t g_147bc37f9;
extern uint8_t g_147bc4759;
extern uint32_t g_147bc477c;
extern uint64_t g_147bc4780;
extern uint32_t g_147bc478c;
extern uint64_t g_147bc4790;
extern uint32_t g_147bc479c;
extern uint64_t g_147bc47a0;
extern uint32_t g_14875c074;
extern v128_t g_14875c080;
extern uint8_t g_1490996a8;
extern uint32_t g_14928dc34;
extern uint64_t g_1498f8280;
extern uint32_t g_149dd7e6c;
extern uint64_t g_149dd7e70;
extern uint8_t g_149df7850;
extern uint64_t g_149df7878;
extern uint64_t g_149e24d78;
extern uint8_t g_149e40a60;
extern uint8_t g_14a4a7a20[];
extern uint8_t g_14a4a7a24[];
extern uint8_t g_14a4a7a28[];
extern uint32_t g_14a4a7a2c;
extern uint8_t g_14a4a7a30[];
extern uint32_t g_14a4a7a34;
extern uint8_t g_14a4a7a38[];
extern uint32_t g_14a4a7a3c;
extern uint8_t g_14a4a7a40[];
extern uint32_t g_14a4a7a44;
extern uint8_t g_14a4a7a48[];
extern uint32_t g_14a4a7a4c;
extern uint8_t g_14aad4520[];
extern uint32_t g_14aad4524;
extern uint32_t g_14aad4528;
extern uint8_t g_14aad4530[];
extern uint64_t g_14aad4538;
extern uint8_t g_14aad4540[];
extern uint32_t g_14aad4544;
extern uint32_t g_14aad4548;
extern uint8_t g_14aad4550[];
extern uint64_t g_14aad4558;
extern uint8_t g_14aad5eb0[];
extern uint8_t g_14ab7f998;

void sub_140670e00(uint32_t a1);
void sub_140670ea0(void);
void sub_140670eb0(void);
void sub_140670ed0(void);
void sub_140670f20(void);
void sub_140671010(uint8_t a1);
void sub_140671020(uint8_t a1);
void sub_140671030(float a1);
void sub_140671040(void *a1);
void sub_140671050(void);
void sub_140671070(struct s_140671070_0 *a1);
void sub_140671090(struct s_140671090_0 *a1);
void sub_1406710d0(struct s_1406710d0_0 *a1);
void sub_1406710f0(void);
void sub_140671390(struct class_146309280 *a1);
int32_t sub_140671590(void);
void sub_140671730(void *a1);
void sub_140671900(void);
void sub_140671b00(void);
void sub_140671d10(void *a1);
void sub_140671f60(void);

#ifdef __cplusplus
}
#endif
