#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1412f6600_33 s_1400016d0_33
#define s_1412f6d90_0 s_1400016d0_33
#define s_1412f6e30_1 s_1400016d0_33
#define s_1412f7110_33 s_1400016d0_33
#define s_1412f79d0_32 s_1400016d0_33
#define s_1412f69b0_33 s_1400196d0_0
#define s_1412f6600_38 s_1400b2bd0_32
#define s_1412f6be0_32 s_1400b2bd0_32
#define s_1412f6be0_33 s_1400b2bd0_32
#define s_1412f6600_39 s_1400b2cf0_1
#define s_1412f6600_40 s_1400b2cf0_34
#define s_1412f6600_35 s_1401eadd0_0
#define s_1412f69b0_0 s_1401eadd0_0
#define s_1412f6be0_0 s_1401eadd0_0
#define s_1412f79d0_35 s_14047fa70_0
#define s_1412f79d0_36 s_14048a690_36
#define s_1412f79d0_37 s_14048a690_40
#define s_1412f6e30_0 s_1404c2bb0_0
#define s_1412f7050_0 s_1404c2bb0_0
#define s_1412f72c0_0 s_1404c2bb0_0
#define s_1412f6e30_32 s_1404c2bb0_32
#define s_1412f7050_32 s_1404c2bb0_32
#define s_1412f7410_0 s_1404c2bb0_32
#define s_1412f6e30_33 s_1404c2bb0_34
#define s_1412f6600_32 s_1404ecfe0_1
#define s_1412f6600_34 s_140196dd0_0
#define s_1412f6600_36 s_140003730_35
#define s_1412f6600_37 s_140001440_34
#define s_1412f6600_41 s_140003340_34
#define s_1412f6600_42 s_140c31bb0_33
#define s_1412f6b30_32 s_140328660_32
#define s_1412f6be0_35 s_140057c80_38
#define s_1412f6d90_35 s_140150e10_32
#define s_1412f7110_32 s_140014c20_0
#define s_1412f7200_1 s_1404e9210_1
#define s_1412f72c0_33 s_140003730_35
#define s_1412f72c0_34 s_140001440_34
#define s_1412f72c0_37 s_14003aff0_32
#define s_1412f7430_1 s_14003b570_1
#define s_1412f7480_32 s_140007210_32
#define s_1412f76b0_32 s_140014c20_0
#define s_1412f76e0_0 s_140001440_32
#define s_1412f76e0_33 s_140003730_35
#define s_1412f76e0_34 s_140001440_34
#define s_1412f79d0_33 s_140e0d7f0_33
#define s_1412f79d0_34 s_140c31bb0_33
#define s_1402191e0_0 s_14004d4a0_0
#define s_1452c44c0_0 s_1400016d0_33

#define FD_SLOTS_class_1461fc800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc800_vtbl { FD_SLOTS_class_1461fc800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc800_vtbl) == 48, "");
#define FD_SLOTS_class_146344b20 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132;
struct class_146344b20_vtbl { FD_SLOTS_class_146344b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146344b20_vtbl) == 1064, "");
#define FD_FIELDS_class_1461fc800 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1461fc800 { union { struct class_1461fc800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc800 
#ifdef __cplusplus
double vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc800) == 48, "");
#define FD_FIELDS_class_146344b20 FD_FIELDS_class_1463fa7c0
struct class_146344b20 { union { struct class_146344b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146344b20 
#ifdef __cplusplus
int32_t vf118(int32_t a2, uint32_t a3); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int8_t vf132(); int8_t vf21(uint64_t a2); struct class_146344b20 * ctor(); uint64_t vf31(); uint64_t vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146344b20) == 2936, "");
struct s_1412f6be0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6be0_34) == 24, "");
struct s_1412f6d90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6d90_32) == 16, "");
struct s_1412f6d90_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6d90_33) == 40, "");
struct s_1412f6d90_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6d90_34) == 48, "");
struct s_1412f7110_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[108];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7110_1) == 128, "");
struct s_1412f72c0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f72c0_32) == 144, "");
struct s_1412f72c0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[760];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f72c0_35) == 4556, "");
struct s_1412f72c0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f72c0_36) == 48, "");
struct s_1412f76e0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f76e0_32) == 144, "");
struct s_1412f76e0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1080];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f76e0_35) == 1928, "");
struct s_1412f76e0_36 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f76e0_36) == 96, "");
struct s_1412f76e0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f76e0_37) == 32, "");
struct s_1412f76e0_38 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f76e0_38) == 24, "");
struct s_1412f7940_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7940_1) == 40, "");
#define s_1412f7070_1 class_1461fc7d0
#define s_1412f69b0_32 class_14633ab50
#define s_1412f79d0_0 class_146344b20
#define s_1412f6b30_0 class_146699e40

struct class_1461fa450;
struct class_1461fa540;
struct class_1461fc470;
struct class_1461fc7d0;
struct class_1461fc800;
struct class_146344b20;
struct s_14004d4a0_0;
struct s_1401eadd0_0;
#define s_1412f6b30_0 class_146699e40
struct class_146699e40;
struct s_1401eadd0_0;
struct s_1400016d0_33;
struct s_1404c2bb0_0;
struct s_1400016d0_33;
struct s_1404c2bb0_0;
#define s_1412f7070_1 class_1461fc7d0
struct class_1461fc7d0;
struct s_1412f7110_1;
struct s_1404e9210_1;
struct s_1404c2bb0_0;
struct s_1404c2bb0_32;
struct s_14003b570_1;
struct s_140001440_32;
struct s_1412f7940_1;
struct s_1400016d0_33;

extern const uint8_t g_1461fc800[];
extern uint32_t g_147c26094;
extern uint32_t g_147c260b0;
extern uint32_t g_147c260b4;

void sub_1412f69b0(struct s_1412f69b0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
int32_t sub_1412f6b30(struct s_1412f6b30_0 *a1);
void sub_1412f6be0(struct s_1412f6be0_0 *a1);
uint64_t sub_1412f6d90(struct s_1412f6d90_0 *a1, uint8_t a2, int32_t a3);
int32_t sub_1412f6e30(struct s_1412f6e30_0 *a1, struct s_1412f6e30_1 *a2);
uint64_t sub_1412f7050(struct s_1412f7050_0 *a1);
struct s_1402191e0_0 *sub_1412f71d0(struct s_1452c44c0_0 *a1, uint32_t a2);
int32_t sub_1412f72c0(struct s_1412f72c0_0 *a1, uint32_t a2);
int8_t sub_1412f73f0(struct s_1412f7410_0 *a1, uint64_t a2, int32_t a3);
uint64_t sub_1412f7410(struct s_1412f7410_0 *a1, uint64_t a2);
struct class_1461fc7d0 *sub_1412f7540(struct class_1461fc7d0 *a1);
int32_t sub_1412f76b0(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_1412f76e0(struct s_1412f76e0_0 *a1, uint8_t a2);
void sub_1412f79d0(struct class_146344b20 *a1);
struct class_1461fc800 *sub_1412f7e90(struct class_1461fc800 *a1);

#ifdef __cplusplus
}
#endif
