#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_14159c9b0.h"
#define s_14117ca50_0 s_1401013c0_1
#define s_14117c1a0_0 s_140d64c80_0
#define s_14117c1d0_0 s_140d64c80_0
#define s_14117a410_32 s_140849190_0
#define s_14117a410_33 s_140082520_32
#define s_14117a410_35 s_14000b0e0_35
#define s_14117a700_33 s_1401774e0_33
#define s_14117aab0_32 s_140051d40_34
#define s_14117ac00_32 s_140005030_32
#define s_14117ac00_33 s_140001550_33
#define s_14117adb0_1 s_1400095e0_32
#define s_14117b110_33 s_14000e2a0_37
#define s_14117b3a0_33 s_140001550_33
#define s_14117b3a0_35 s_14000b0e0_35
#define s_14117b3a0_36 s_1400065c0_32
#define s_14117b7b0_32 s_140001440_34
#define s_14117b820_0 s_140f373b0_0
#define s_14117b860_32 s_140f4a270_32
#define s_14117b860_33 s_1404e9a10_39
#define s_14117c330_32 s_14004a9e0_33
#define s_14117c390_1 s_14117c330_32
#define s_14117c440_1 s_14117c330_32
#define s_14117c4a0_0 s_140005030_32
#define s_14117c560_0 s_14117c4a0_0
#define s_14117c5a0_0 s_14117c4a0_0
#define s_14117c5d0_0 s_14117c4a0_0
#define s_14117c6f0_32 s_1401da720_32
#define s_14117c990_32 s_140007b80_0
#define s_14117ca20_0 s_1402ab5e0_0
#define s_14117ca50_32 s_140002320_36
#define s_14117cd00_32 s_14004a9e0_33
#define s_14117cd00_33 s_14004a9e0_33
#define s_14117cd00_34 s_14004a9e0_33
#define s_14117cd00_35 s_14004a9e0_33
#define s_14117d2d0_0 s_140095400_0
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14652d5d0 FD_SLOTS_class_14652e540
struct class_14652d5d0_vtbl { FD_SLOTS_class_14652d5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d5d0_vtbl) == 112, "");
#define FD_SLOTS_class_14652d640 FD_SLOTS_class_1466c7160 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14652d640_vtbl { FD_SLOTS_class_14652d640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d640_vtbl) == 168, "");
#define FD_FIELDS_class_14652d5d0 FD_FIELDS_class_14652e540
struct class_14652d5d0 { union { struct class_14652d5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d5d0 
#ifdef __cplusplus
struct class_14652d5d0 * ctor(struct s_1404e9720_34 *a2); struct class_14652d5d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d5d0) == 1640, "");
#define FD_FIELDS_class_14652d640 FD_FIELDS_class_1466c7160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x668[7640]; \
            uint32_t f0x2440_32; \
            uint32_t f0x2444_32; \
            uint8_t _pad_0x2448[512]; \
            uint32_t f0x2648_32; \
            uint32_t f0x264c_32; \
            uint8_t _pad_0x2650[8]; \
            uint64_t f0x2658_64; \
            uint8_t _pad_0x2660[2032]; \
            uint32_t f0x2e50_32; \
            uint32_t f0x2e54_32; \
            uint8_t _pad_0x2e58[2084]; \
            uint32_t f0x367c_32; \
            uint8_t f0x3680_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x668[7640]; \
            uint64_t f0x2440_64; \
            uint8_t _pad1_0x2448[512]; \
            uint64_t f0x2648_64; \
            uint8_t _pad1_0x2650[2048]; \
            uint64_t f0x2e50_64; \
        }; \
    };
struct class_14652d640 { union { struct class_14652d640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d640 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, uint64_t a3); int32_t vf19(); int32_t vf2(struct s_14003d350_38 *a2); int32_t vf5(struct s_14003d350_38 *a2); int8_t vf10(uint64_t a2, uint64_t a3); int8_t vf12(uint64_t a2, uint64_t a3, uint32_t a4); int8_t vf7(struct s_14003d350_38 *a2); struct class_14652d640 * ctor(); struct class_14652d640 * deleting_dtor(uint32_t a2); uint64_t sub_143b7c920(); uint64_t sub_143b7c920(uint64_t x1); void dtor(); void sub_145a8f4c0(); void vf20(); void vf6(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d640) == 13953, "");
struct s_14117a410_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[4850];
    uint32_t f0x133c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117a410_34) == 4928, "");
struct s_14117a700_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7896];
    uint16_t f0x1ee0_16;
    uint8_t _pad_0x1ee2[16958];
    uint64_t f0x6120_64;
    uint8_t _pad_0x6128[60];
    uint8_t f0x6164_8;
    uint8_t _pad_0x6165[3];
    uint8_t f0x6168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117a700_32) == 24937, "");
struct s_14117a700_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[13940];
    uint32_t f0x367c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117a700_34) == 13952, "");
struct s_14117aa20_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117aa20_32) == 268, "");
struct s_14117adb0_32 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117adb0_32) == 156, "");
struct s_14117b3a0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[59];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117b3a0_32) == 136, "");
struct s_14117c260_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117c260_1) == 104, "");
struct s_14117c820_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117c820_32) == 104, "");
struct s_14117ced0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117ced0_32) == 28, "");
#define s_14117af50_0 class_146399310
#define s_14117b110_32 class_146399310
#define s_14117b860_0 class_146399310
#define s_14117c010_0 class_146399310
#define s_14117c050_0 class_146399310
#define s_14117c0b0_0 class_146399310
#define s_14117c0f0_0 class_146399310
#define s_14117a940_0 class_14652d640
#define s_14117a990_0 class_14652d640
#define s_14117aab0_0 class_14652d640
#define s_14117c1f0_0 class_14652d640
#define s_14117c330_0 class_14652d640
#define s_14117c390_0 class_14652d640
#define s_14117c440_0 class_14652d640
#define s_14117c6b0_0 class_14652d640
#define s_14117c6f0_0 class_14652d640
#define s_14117c820_0 class_14652d640
#define s_14117c990_0 class_14652d640
#define s_14117cb40_0 class_14652d640
#define s_14117cba0_0 class_14652d640
#define s_14117cd00_0 class_14652d640
#define s_14117ced0_0 class_14652d640
#define s_14117a6e0_0 class_14652dd80
#define s_14117aa20_0 class_14652dd80
#define s_14117ab50_0 class_14652dd80
#define s_14117ac00_0 class_14652dd80
#define s_14117b3a0_0 class_14652dd80
#define s_14117b3a0_34 class_146628a10

struct class_146398d60;
struct class_146399310;
struct class_146419750;
struct class_14652d640;
struct class_14652dd80;
struct class_14652df90;
struct s_1400095e0_32;
struct s_140f373b0_0;
#define s_14117c0b0_0 class_146399310
struct class_146399310;
struct s_140d64c80_0;
struct s_140d64c80_0;
struct s_14117c260_1;
struct s_14004a9e0_33;
struct s_14004a9e0_33;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_1402ab5e0_0;
struct s_1401013c0_1;
struct s_140095400_0;
struct s_1404e9720_34;

extern uint64_t g_1492977b8;
extern uint8_t g_1492977d0[];
extern uint64_t g_1492977d8;
extern uint32_t g_1492981c0;
extern uint32_t g_1492981c4;
extern uint64_t g_149298b18;
extern uint32_t g_149e4463c;
extern uint32_t g_149e44640;
extern uint32_t g_149e44644;
extern uint32_t g_149e4487c;
extern uint32_t g_149e44880;
extern uint32_t g_149e44884;
extern uint32_t g_149e44888;
extern uint32_t g_149e448a4;
extern uint64_t g_14a01fed0;

void sub_14117a6e0(struct class_14652dd80 *a1, uint8_t a2);
void sub_14117a910(struct class_14652d640 *a1, void *a2, uint128_t a3);
void sub_14117a940(struct class_14652d640 *a1, void *a2, uint128_t a3);
void sub_14117a990(struct class_14652d640 *a1);
void sub_14117aa20(struct class_14652dd80 *a1);
void sub_14117aab0(struct class_14652d640 *a1);
uint64_t sub_14117ab50(struct class_14652dd80 *a1);
void sub_14117ac00(struct class_14652dd80 *a1);
void sub_14117adb0(struct class_14652dd80 *a1, struct s_14117adb0_1 *a2);
void *sub_14117ae30(uint32_t a1);
void sub_14117af50(struct class_146399310 *a1);
void sub_14117b3a0(struct class_14652dd80 *a1);
void *sub_14117b7b0(uint32_t a1);
uint64_t sub_14117b820(struct s_14117b820_0 *a1);
void *sub_14117b840(int32_t a1);
void sub_14117b860(struct class_146399310 *a1);
void sub_14117c010(struct class_146399310 *a1, void *a2);
void sub_14117c050(struct class_146399310 *a1);
int32_t sub_14117c0b0(struct s_14117c0b0_0 *a1);
void sub_14117c0f0(struct class_146399310 *a1, uint8_t a2, void *a3);
uint64_t sub_14117c1a0(struct s_14117c1a0_0 *a1, void *a2);
void *sub_14117c1d0(struct s_14117c1d0_0 *a1, uint32_t a2);
int8_t sub_14117c1f0(struct class_14652d640 *a1);
int8_t sub_14117c260(struct class_14652d640 *a1, struct s_14117c260_1 *a2);
void sub_14117c330(struct class_14652d640 *a1);
void sub_14117c390(struct class_14652d640 *a1, struct s_14117c390_1 *a2);
int8_t sub_14117c440(struct class_14652d640 *a1, struct s_14117c440_1 *a2, uint32_t a3);
int8_t sub_14117c490(uint32_t a1);
int32_t sub_14117c4a0(struct s_14117c4a0_0 *a1, void *a2);
int8_t sub_14117c560(struct s_14117c560_0 *a1, void *a2);
int8_t sub_14117c5a0(struct s_14117c5a0_0 *a1, void *a2);
int8_t sub_14117c5d0(struct s_14117c5d0_0 *a1, void *a2);
int32_t sub_14117c6b0(struct class_14652d640 *a1, struct s_14117c440_1 *a2);
void sub_14117c6f0(struct class_14652d640 *a1);
int8_t sub_14117c820(struct class_14652d640 *a1);
void *sub_14117c950(struct class_14652d640 *a1, struct s_14117ca50_0 *a2);
uint64_t sub_14117c980(struct class_14652d640 *a1, struct s_14117ca50_0 *a2);
uint64_t sub_14117c990(struct class_14652d640 *a1, struct s_14117ca50_0 *a2);
struct s_14117ca20_0 *sub_14117ca20(struct s_14117ca20_0 *a1, struct s_14117ca50_0 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_14117ca50(struct s_14117ca50_0 *a1);
uint64_t sub_14117cb10(float a1, float a2);
uint64_t sub_14117cb40(struct class_14652d640 *a1, struct s_145072400_1 *a2);
void sub_14117cba0(struct class_14652d640 *a1);
void sub_14117cc90(struct s_14117ca20_0 *a1, void *a2);
int32_t class_14652e540__vf9(void);
int32_t class_14652e540__vf8(void);
uint64_t sub_14117cd00(struct class_14652d640 *a1);
void sub_14117ced0(struct class_14652d640 *a1, uint32_t a2);
void sub_14117cf90(void *a1, void *a2, uint64_t a3);
void sub_14117d2d0(struct s_14117d2d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
