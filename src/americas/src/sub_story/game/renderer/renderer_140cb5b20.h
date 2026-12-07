#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#define s_140cb64f0_0 s_1400016d0_33
#define s_140cb65c0_0 s_1400016d0_33
#define s_140cb6b30_0 s_1400f9c40_0
#define s_140cb6dc0_33 s_140151770_33
#define s_140cb6420_0 s_1404372d0_0
#define s_140cb70d0_32 s_14044cb70_0
#define s_140cb5b20_32 s_140003340_34
#define s_140cb5b20_33 s_140003340_34
#define s_140cb5c20_32 s_14041e7b0_33
#define s_140cb5c40_32 s_14000b810_32
#define s_140cb5f30_16 s_140007de0_32
#define s_140cb5f50_1 s_1404b3460_1
#define s_140cb6000_1 s_140cb5f50_1
#define s_140cb5fd0_0 s_1404b3460_1
#define s_140cb5fd0_1 s_1404b3460_1
#define s_140cb6000_0 s_1404b3460_1
#define s_140cb6030_1 s_140001140_32
#define s_140cb60a0_32 s_1400915b0_0
#define s_140cb60a0_33 s_140057c80_38
#define s_140cb60a0_34 s_1400fb700_33
#define s_140cb6150_1 s_14076c8d0_32
#define s_140cb6490_32 s_140001550_32
#define s_140cb6490_33 s_140001550_33
#define s_140cb64f0_32 s_14025f410_34
#define s_140cb65c0_16 s_140b1e6d0_0
#define s_140cb6730_0 s_1403f9cf0_32
#define s_140cb6740_0 s_140004330_32
#define s_140cb6830_16 s_140026960_0
#define s_140cb6830_32 s_140026960_0
#define s_140cb6860_32 s_140a95df0_32
#define s_140cb6860_33 s_1401d04d0_50
#define s_140cb68c0_0 s_140151590_0
#define s_140cb6a20_0 s_1401516f0_0
#define s_140cb6a20_1 s_140007210_32
#define s_140cb6b70_34 s_1400065c0_32
#define s_140cb6b70_35 s_14001b020_1
#define s_140cb6c30_0 s_140c29c10_0
#define s_140cb6d00_34 s_1400065c0_32
#define s_140cb6d00_35 s_14001b020_1
#define s_140cb6dc0_34 s_14001b020_1
#define s_140cb6e00_34 s_1400065c0_32
#define s_140cb6e00_35 s_14001b020_1
#define s_140cb6ec0_34 s_1400065c0_32
#define s_140cb6ec0_35 s_14001b020_1
#define s_140cb70d0_33 s_14001cf20_0
#define s_140cb70d0_35 s_140451eb0_34
#define s_140cb70d0_36 s_14000b5b0_33

#define FD_SLOTS_class_146308290 FD_SLOTS_class_14654fca0
struct class_146308290_vtbl { FD_SLOTS_class_146308290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146308290_vtbl) == 104, "");
#define FD_SLOTS_class_1466fe170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466fe170_vtbl { FD_SLOTS_class_1466fe170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe170_vtbl) == 64, "");
#define FD_SLOTS_class_1466fe130 FD_SLOTS_class_1466fe170
struct class_1466fe130_vtbl { FD_SLOTS_class_1466fe130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe130_vtbl) == 64, "");
#define FD_FIELDS_class_146308290 FD_FIELDS_class_14654fca0 \
    uint64_t f0x378_64;  \
    uint8_t _pad_0x380[24]; \
    uint16_t f0x398_16; \
    uint8_t f0x39a_8; \
    uint8_t _pad_0x39b[2]; \
    uint8_t f0x39d_8; \
    uint8_t f0x39e_8; \
    uint8_t _pad_0x39f[17]; \
    uint8_t f0x3b0_8; \
    uint8_t f0x3b1_8; \
    uint8_t f0x3b2_8; \
    uint8_t _pad_0x3b3[1]; \
    uint32_t f0x3b4_32; \
    uint32_t f0x3b8_32; \
    uint32_t f0x3bc_32; \
    uint64_t f0x3c0_64;  \
    uint32_t f0x3c8_32; \
    uint32_t f0x3cc_32; \
    uint64_t f0x3d0_64;  \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[4]; \
    uint32_t f0x3e0_32; \
    uint32_t f0x3e4_32; \
    uint64_t f0x3e8_64;  \
    uint64_t f0x3f0_64; \
    uint64_t f0x3f8_64; \
    uint32_t f0x400_32; \
    uint8_t _pad_0x404[8]; \
    uint32_t f0x40c_32; \
    uint8_t _pad_0x410[168]; \
    uint32_t f0x4b8_32; \
    uint32_t f0x4bc_32; \
    uint64_t f0x4c0_64; \
    uint32_t f0x4c8_32; \
    uint32_t f0x4cc_32; \
    uint64_t f0x4d0_64; \
    uint32_t f0x4d8_32; \
    uint32_t f0x4dc_32; \
    uint64_t f0x4e0_64; \
    uint32_t f0x4e8_32; \
    uint32_t f0x4ec_32; \
    uint64_t f0x4f0_64; \
    uint32_t f0x4f8_32; \
    uint32_t f0x4fc_32; \
    uint64_t f0x500_64; \
    uint32_t f0x508_32; \
    uint32_t f0x50c_32; \
    uint64_t f0x510_64; \
    uint32_t f0x518_32; \
    uint32_t f0x51c_32; \
    uint64_t f0x520_64; \
    uint32_t f0x528_32; \
    uint32_t f0x52c_32; \
    uint64_t f0x530_64; \
    uint32_t f0x538_32; \
    uint32_t f0x53c_32; \
    uint64_t f0x540_64; \
    uint32_t f0x548_32; \
    uint32_t f0x54c_32; \
    uint64_t f0x550_64;  \
    uint8_t _pad_0x558[32];
struct class_146308290 { union { struct class_146308290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146308290 
#ifdef __cplusplus
int32_t vf2(); int8_t vf8(); struct class_146308290 * ctor(); struct class_146308290 * deleting_dtor(uint32_t a2); uint64_t vf10(); uint64_t vf4(); uint64_t vf6(); uint64_t vf7(); void dtor(); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146308290) == 1400, "");
#define FD_FIELDS_class_1466fe170 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[1]; \
            uint16_t f0x15_16; \
            uint8_t f0x17_8; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[1]; \
            uint32_t f0x11_32; \
            uint8_t _pad1_0x15[3]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466fe170 { union { struct class_1466fe170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fe170 
#ifdef __cplusplus
int32_t sub_141479bf0(); int32_t vf1(struct s_14059fc70_1 *a2); int8_t vf6(struct class_1466fe130 *a2); int8_t vf7(struct s_141400bb0_1 *a2); uint64_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe170) == 33, "");
#define FD_FIELDS_class_1466fe130 FD_FIELDS_class_1466fe170 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x21[47]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[28]; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[64]; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64; \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
            uint8_t _pad_0xca[6]; \
            uint64_t f0xd0_64; \
            uint16_t f0xd8_16; \
            uint8_t _pad_0xda[2]; \
            uint32_t f0xdc_32; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[3]; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[16]; \
            uint8_t f0xf8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x21[83]; \
            uint64_t f0x74_64; \
            uint8_t _pad1_0x7c[76]; \
            uint16_t f0xc8_16; \
            uint8_t _pad1_0xca[22]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_1466fe130 { union { struct class_1466fe130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fe130 
#ifdef __cplusplus
int32_t vf1(struct s_141479b90_1 *a2); struct class_1466fe130 * ctor(struct s_141479b90_1 *a2); struct class_1466fe130 * ctor_2(); struct class_1466fe130 * ctor_3(); void ctor_4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe130) == 249, "");
struct s_140cb5c20_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5c20_0) == 104, "");
struct s_140cb5c40_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5c40_0) == 104, "");
struct s_140cb5f30_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5f30_0) == 104, "");
struct s_140cb5f50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb5f50_0) == 24, "");
struct s_140cb60a0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb60a0_0) == 104, "");
struct s_140cb6220_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6220_0) == 48, "");
struct s_140cb6220_1 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6220_1) == 40, "");
struct s_140cb6290_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6290_1) == 33, "");
struct s_140cb63b0_32 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[1];
    uint8_t f0x159_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb63b0_32) == 346, "");
struct s_140cb65c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb65c0_32) == 40, "");
struct s_140cb6b70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6b70_0) == 16, "");
struct s_140cb6b70_32 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6b70_32) == 1216, "");
struct s_140cb6b70_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6b70_33) == 24, "");
struct s_140cb6d00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6d00_0) == 16, "");
struct s_140cb6d00_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6d00_32) == 1096, "");
struct s_140cb6d00_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6d00_33) == 24, "");
struct s_140cb6dc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6dc0_0) == 16, "");
struct s_140cb6dc0_32 {
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6dc0_32) == 1080, "");
struct s_140cb6e00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6e00_0) == 16, "");
struct s_140cb6e00_32 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6e00_32) == 352, "");
struct s_140cb6e00_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6e00_33) == 24, "");
struct s_140cb6ec0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6ec0_0) == 16, "");
struct s_140cb6ec0_32 {
    uint8_t _pad_0x0[1344];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6ec0_32) == 1352, "");
struct s_140cb6ec0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb6ec0_33) == 24, "");
struct s_140cb70d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3638];
    uint8_t f0xe46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb70d0_0) == 3655, "");
#define s_140cb7070_0 class_1461f7650
#define s_140cb63b0_2 class_146308290
#define s_140cb6a70_0 class_14650f240
#define s_140cb6a80_0 class_14653f2c0
#define s_140cb64f0_33 class_146545150
#define s_140cb62c0_32 class_146628a10
#define s_140cb68c0_32 class_146628a10
#define s_140cb6c30_32 class_146628a10
#define s_140cb70d0_34 class_146628a10

struct class_14618c2a0;
struct class_1461f7650;
struct class_1462e6510;
struct class_1462f7170;
struct class_146309280;
struct class_1463b72c0;
struct class_1466fe010;
struct class_1466fe130;
struct class_1466fe170;
#define s_140c97620_0 class_14651f590
struct class_14651f590;
struct s_140cb5c20_0;
struct s_140cb5c40_0;
struct s_140cb5f30_0;
struct s_140007de0_32;
struct s_140cb5f50_0;
struct s_1404b3460_1;
struct s_1404b3460_1;
struct s_1404b3460_1;
struct s_1404b3460_1;
struct s_1404b3460_1;
struct s_140001140_32;
struct s_140cb60a0_0;
struct s_14076c8d0_32;
struct s_140cb6220_0;
struct s_140cb6220_1;
#define s_140cb63b0_2 class_146308290
struct class_146308290;
struct s_1404372d0_0;
struct s_1403f9cf0_32;
struct s_140004330_32;
struct s_140151590_0;
struct s_1401516f0_0;
struct s_140007210_32;
#define s_140cb6a70_0 class_14650f240
struct class_14650f240;
#define s_140cb6a80_0 class_14653f2c0
struct class_14653f2c0;
struct s_1400f9c40_0;
struct s_140cb6b70_0;
struct s_140c29c10_0;
struct s_140cb6d00_0;
struct s_140cb6dc0_0;
struct s_140cb6e00_0;
struct s_140cb6ec0_0;
#define s_140cb7070_0 class_1461f7650
struct class_1461f7650;
struct s_140cb70d0_0;

extern const uint8_t g_14618d990[];
extern const uint8_t g_1466fe100[];
extern uint32_t g_147445e7c;
extern uint16_t g_147445e80;
extern uint64_t g_147445e88;
extern uint64_t g_1484055b0;
extern uint64_t g_1499fd280;
extern uint64_t g_1499ffa80;
extern uint32_t g_1499ffa88;
extern uint64_t g_14a4ac190;
extern uint64_t g_14a4aca60;

uint64_t sub_140cb5c20(struct s_140cb5c20_0 *a1);
uint64_t sub_140cb5c40(struct s_140cb5c40_0 *a1);
void *sub_140cb5ef0(void *a1);
struct s_140cb5f30_16 *sub_140cb5f30(struct s_140cb5f30_0 *a1);
void *sub_140cb5f50(struct s_140cb5f50_0 *a1, struct s_140cb5f50_1 *a2);
struct s_140cb5fd0_0 *sub_140cb5fd0(struct s_140cb5fd0_0 *a1, struct s_140cb5fd0_1 *a2);
int8_t sub_140cb6000(struct s_140cb6000_0 *a1, struct s_140cb6000_1 *a2);
void sub_140cb60a0(struct s_140cb60a0_0 *a1, uint8_t a2);
uint64_t sub_140cb6220(struct s_140cb6220_0 *a1, struct s_140cb6220_1 *a2);
void sub_140cb63b0(uint32_t a1, uint32_t a2, struct s_140cb63b0_2 *a3);
void sub_140cb6420(struct s_140cb6420_0 *a1, uint16_t a2);
uint64_t sub_140cb6490(void);
void sub_140cb64f0(struct class_1461f7650 *a1);
struct class_1463b72c0 *sub_140cb65c0(struct class_1462f7170 *a1);
void sub_140cb6730(struct s_140cb6730_0 *a1);
void sub_140cb6740(struct s_140cb6740_0 *a1);
uint64_t sub_140cb6750(struct s_140c97620_0 *a1);
void sub_140cb6760(void *a1);
uint64_t sub_140cb6770(uint32_t a1, uint32_t a2);
void sub_140cb6830(uint32_t a1);
uint64_t sub_140cb6860(uint32_t a1);
uint64_t sub_140cb68c0(struct s_140cb68c0_0 *a1, uint32_t a2, struct s_140cb6a80_0 *a3);
void sub_140cb6a20(struct s_140cb6a20_0 *a1, struct s_140cb6a20_1 *a2);
void sub_140cb6a70(struct s_140cb6a70_0 *a1);
void sub_140cb6a80(struct s_140cb6a80_0 *a1);
void sub_140cb6b10(struct s_140cb6b30_0 *a1);
void sub_140cb6b30(struct s_140cb6b30_0 *a1);
void sub_140cb6b70(struct s_140cb6b70_0 *a1, uint64_t a2);
void sub_140cb6c30(struct s_140cb6c30_0 *a1, uint32_t a2);
void sub_140cb6d00(struct s_140cb6d00_0 *a1, uint64_t a2);
void sub_140cb6dc0(struct s_140cb6dc0_0 *a1, uint64_t a2);
void sub_140cb6e00(struct s_140cb6e00_0 *a1, uint64_t a2);
void sub_140cb6ec0(struct s_140cb6ec0_0 *a1, uint64_t a2);
uint64_t sub_140cb7070(struct s_140cb7070_0 *a1, uint8_t a2, uint8_t a3);
void sub_140cb70d0(struct s_140cb70d0_0 *a1);

#ifdef __cplusplus
}
#endif
