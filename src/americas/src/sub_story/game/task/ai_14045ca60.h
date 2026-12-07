#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_14045cb60_0 s_14000d780_1
#define s_14045ca60_32 s_140003730_35
#define s_14045ddf0_1 s_14045cbe0_1
#define s_14045e110_1 s_14045cbe0_1
#define s_14045e290_1 s_14045cbe0_1
#define s_14045cde0_0 s_140231120_104
#define s_14045cde0_32 s_140001550_32
#define s_14045cde0_33 s_140003a10_33
#define s_14045cf60_0 s_140001550_33
#define s_14045cf60_32 s_140007210_32
#define s_14045cf60_33 s_140001550_33
#define s_14045d1c0_32 s_140001440_34
#define s_14045d250_0 s_14007c4d0_32
#define s_14045d250_1 s_140001440_32
#define s_14045d250_32 s_1400019e0_34
#define s_14045d250_33 s_1400019e0_34
#define s_14045d320_2 s_1401a1ca0_37
#define s_14045d320_3 s_1400044d0_16
#define s_14045d320_32 s_1400044d0_16
#define s_14045d9f0_0 s_140003fc0_0
#define s_14045daa0_0 s_14045da00_0
#define s_14045daa0_32 s_140001550_32
#define s_14045daa0_33 s_140003a10_33
#define s_14045daa0_34 s_140003fc0_33
#define s_14045daa0_35 s_140003a10_33
#define s_14045dc90_0 s_14045dc30_0
#define s_14045dc30_32 s_140001550_32
#define s_14045dc30_33 s_140003a10_33
#define s_14045dc30_34 s_140003fc0_33
#define s_14045e110_32 s_14045ddf0_32
#define s_14045e310_2 s_14045ddf0_32
#define s_14045e310_32 s_140005030_32
#define s_14528c960_0 s_14045d1c0_0

#define FD_SLOTS_class_1464767b0 FD_SLOTS_class_14647ba30
struct class_1464767b0_vtbl { FD_SLOTS_class_1464767b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464767b0_vtbl) == 88, "");
#define FD_SLOTS_class_146527878 \
    fn_t vf0_deleting_dtor;
struct class_146527878_vtbl { FD_SLOTS_class_146527878 } __attribute__((packed));
_Static_assert(sizeof(struct class_146527878_vtbl) == 8, "");
#define FD_FIELDS_class_1464767b0 FD_FIELDS_class_14647ba30 \
    uint8_t _pad_0x18[40]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[111]; \
    uint32_t f0xb0_32;
struct class_1464767b0 { union { struct class_1464767b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464767b0 
#ifdef __cplusplus
int8_t vf5(); struct class_1464767b0 * ctor(void *a2, struct class_146476360 *a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464767b0) == 180, "");
#define FD_FIELDS_class_146527878 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[28]; \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[12]; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[16]; \
            uint64_t f0xf8_64;  \
            uint16_t f0x100_16; \
            uint16_t f0x102_16; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64;  \
            uint16_t f0x110_16; \
            uint16_t f0x112_16; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64;  \
            uint16_t f0x120_16; \
            uint16_t f0x122_16; \
            uint8_t _pad_0x124[516]; \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[512]; \
            uint32_t f0x52c_32; \
            uint64_t f0x530_64;  \
            uint16_t f0x538_16; \
            uint16_t f0x53a_16; \
            uint8_t _pad_0x53c[4]; \
            uint8_t f0x540_8; \
            uint8_t _pad_0x541[7]; \
            uint64_t f0x548_64; \
            uint64_t f0x550_64; \
            uint32_t f0x558_32; \
            uint8_t _pad_0x55c[8]; \
            uint32_t f0x564_32; \
            uint64_t f0x568_64; \
            uint64_t f0x570_64; \
            uint32_t f0x578_32; \
            uint8_t _pad_0x57c[8]; \
            uint32_t f0x584_32; \
            uint8_t f0x588_8; \
            uint8_t f0x589_8; \
            uint8_t f0x58a_8; \
            uint8_t _pad_0x58b[1]; \
            uint32_t f0x58c_32; \
            uint64_t f0x590_64; \
            uint64_t f0x598_64; \
            uint32_t f0x5a0_32; \
            uint8_t _pad_0x5a4[8]; \
            uint32_t f0x5ac_32; \
            uint64_t f0x5b0_64; \
            uint32_t f0x5b8_32; \
            uint8_t _pad_0x5bc[4]; \
            uint64_t f0x5c0_64; \
            uint32_t f0x5c8_32; \
            uint8_t _pad_0x5cc[4]; \
            uint64_t f0x5d0_64; \
            uint32_t f0x5d8_32; \
            uint8_t _pad_0x5dc[4]; \
            uint32_t f0x5e0_32; \
            uint8_t _pad_0x5e4[4]; \
            uint64_t f0x5e8_64; \
            uint32_t f0x5f0_32; \
            uint8_t _pad_0x5f4[4]; \
            uint64_t f0x5f8_64; \
            uint32_t f0x600_32; \
            uint8_t _pad_0x604[4]; \
            uint64_t f0x608_64; \
            uint32_t f0x610_32; \
            uint8_t _pad_0x614[4]; \
            uint32_t f0x618_32; \
            uint8_t _pad_0x61c[4]; \
            uint64_t f0x620_64; \
            uint32_t f0x628_32; \
            uint8_t _pad_0x62c[4]; \
            uint64_t f0x630_64; \
            uint32_t f0x638_32; \
            uint8_t _pad_0x63c[4]; \
            uint64_t f0x640_64; \
            uint32_t f0x648_32; \
            uint8_t _pad_0x64c[4]; \
            uint32_t f0x650_32; \
            uint8_t _pad_0x654[4]; \
            uint64_t f0x658_64;  \
            uint64_t f0x660_64; \
            uint64_t f0x668_64; \
            uint32_t f0x670_32; \
            uint8_t _pad_0x674[8]; \
            uint32_t f0x67c_32; \
            uint64_t f0x680_64;  \
            uint16_t f0x688_16; \
            uint16_t f0x68a_16; \
            uint8_t _pad_0x68c[4]; \
            uint64_t f0x690_64;  \
            uint16_t f0x698_16; \
            uint16_t f0x69a_16; \
            uint8_t _pad_0x69c[4]; \
            uint64_t f0x6a0_64; \
            uint64_t f0x6a8_64; \
            uint32_t f0x6b0_32; \
            uint8_t _pad_0x6b4[8]; \
            uint32_t f0x6bc_32; \
            uint32_t f0x6c0_32; \
            uint32_t f0x6c4_32; \
            uint64_t f0x6c8_64;  \
            uint8_t _pad_0x6d0[115520]; \
            uint32_t f0x1ca10_32; \
            uint8_t _pad_0x1ca14[60]; \
            uint64_t f0x1ca50_64; \
            uint8_t _pad_0x1ca58[8]; \
            uint8_t f0x1ca60_8; \
            uint8_t _pad_0x1ca61[7]; \
            uint32_t f0x1ca68_32; \
            uint8_t _pad_0x1ca6c[4]; \
            uint64_t f0x1ca70_64;  \
            uint8_t _pad_0x1ca78[32]; \
            uint64_t f0x1ca98_64; \
            uint8_t f0x1caa0_8; \
            uint8_t _pad_0x1caa1[3]; \
            uint32_t f0x1caa4_32; \
            uint32_t f0x1caa8_32; \
            uint8_t _pad_0x1caac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[22]; \
            uint16_t f0x7a_16; \
            uint8_t _pad1_0x7c[30]; \
            uint16_t f0x9a_16; \
            uint8_t _pad1_0x9c[14]; \
            uint16_t f0xaa_16; \
            uint8_t _pad1_0xac[84]; \
            uint32_t f0x100_32; \
            uint8_t _pad1_0x104[12]; \
            uint32_t f0x110_32; \
            uint8_t _pad1_0x114[12]; \
            uint32_t f0x120_32; \
            uint8_t _pad1_0x124[1044]; \
            uint32_t f0x538_32; \
            uint8_t _pad1_0x53c[77]; \
            uint16_t f0x589_16; \
            uint8_t _pad1_0x58b[47]; \
            uint16_t f0x5ba_16; \
            uint8_t _pad1_0x5bc[14]; \
            uint16_t f0x5ca_16; \
            uint8_t _pad1_0x5cc[14]; \
            uint16_t f0x5da_16; \
            uint8_t _pad1_0x5dc[22]; \
            uint16_t f0x5f2_16; \
            uint8_t _pad1_0x5f4[14]; \
            uint16_t f0x602_16; \
            uint8_t _pad1_0x604[14]; \
            uint16_t f0x612_16; \
            uint8_t _pad1_0x614[22]; \
            uint16_t f0x62a_16; \
            uint8_t _pad1_0x62c[14]; \
            uint16_t f0x63a_16; \
            uint8_t _pad1_0x63c[14]; \
            uint16_t f0x64a_16; \
            uint8_t _pad1_0x64c[60]; \
            uint32_t f0x688_32; \
            uint8_t _pad1_0x68c[12]; \
            uint32_t f0x698_32; \
            uint8_t _pad1_0x69c[115712]; \
            uint32_t f0x1ca9c_32; \
            uint8_t _pad1_0x1caa0[4]; \
            uint64_t f0x1caa4_64; \
        }; \
    };
struct class_146527878 { union { struct class_146527878_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146527878 
#ifdef __cplusplus
int32_t sub_14045dcd0(uint32_t a2); int32_t sub_1409d7be0(struct s_1400016d0_33 *a2, uint64_t a3, void *a4); int32_t sub_1409d7ce0(struct s_1400016d0_33 *a2, uint64_t a3, struct s_140007b80_0 *a4, uint64_t a5, uint64_t a6); int32_t sub_141ab81f0(struct s_1400016d0_33 *a2, void *a3); int32_t sub_141ab8820(struct s_1400016d0_33 *a2, void *a3); int32_t sub_141df13e0(); int8_t sub_140b8ce10(struct s_1400016d0_33 *a2, struct s_14034d990_32 *a3, void *a4); int8_t sub_140b8ce20(struct s_1400016d0_33 *a2, struct s_14034d990_32 *a3, void *a4); int8_t sub_141ab8d30(struct s_1400016d0_33 *a2, uint16_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7); struct class_146527878 * ctor(); struct class_146527878 * deleting_dtor(uint32_t a2); uint64_t sub_141ab8a40(struct s_1400016d0_33 *a2, uint16_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7); uint64_t sub_143aa38c0(uint32_t a2); uint64_t sub_1455181b0(struct s_140014c20_0 *a2, uint8_t a3); void dtor(); void sub_140fd4950(void *a2, uint128_t a3); void sub_140fd49d0(void *a2, uint128_t a3); void sub_1412450f0(struct s_1400016d0_33 *a2, uint32_t a3); void sub_141df12e0(); void sub_141df1520(); void sub_143aa2cf0(uint32_t a2); void sub_143aa2f70(); void sub_143aa31f0(); void sub_143aa3800(); void sub_143aa3820(); void sub_143aa3980(void *a2, uint128_t a3); void sub_143aa3b80(); void sub_143aa42d0(uint64_t a2, uint32_t a3); void sub_143aa45d0(uint32_t a2); void sub_143aa4740(); void sub_1454e2bb0(void *a2, float a3); void sub_145552540(); void sub_14588fc50(void *a2, uint16_t a3); void sub_145bf6340(); void sub_145ef7920(); void sub_145ef7a80();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146527878) == 117424, "");
struct s_14045cbe0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cbe0_1) == 53, "");
struct s_14045d1c0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2068];
    uint32_t f0x848_32;
    uint32_t f0x84c_32;
    uint64_t f0x850_64;
    uint8_t _pad_0x858[3581];
    uint8_t f0x1655_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045d1c0_0) == 5718, "");
struct s_14045d320_1 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045d320_1) == 60, "");
struct s_14045da00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[160];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[512];
            uint64_t f0x2b8_64;
            uint32_t f0x2c0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045da00_0) == 708, "");
struct s_14045dc30_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045dc30_0) == 16, "");
struct s_14045dcd0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[20];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045dcd0_32) == 44, "");
struct s_14045ddf0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045ddf0_32) == 184, "");
struct s_14045e3c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045e3c0_0) == 32, "");
#define s_14045ca60_0 class_1464767b0
#define s_14045dcd0_0 class_146527878

struct class_1464767b0;
struct class_146527878;
struct s_14031c8d0_1;
struct s_14000d780_1;
struct s_14045cbe0_1;
struct s_140231120_104;
struct s_140001550_33;
struct s_14045d1c0_0;
struct s_14007c4d0_32;
struct s_140001440_32;
struct s_14045d320_1;
struct s_1401a1ca0_37;
struct s_1400044d0_16;
struct s_140003fc0_0;
struct s_14045da00_0;
struct s_14045da00_0;
struct s_14045dc30_0;
struct s_14045dc30_0;
struct s_14045cbe0_1;
struct s_14045cbe0_1;
struct s_14045cbe0_1;
struct s_14045ddf0_32;
struct s_14045e3c0_0;
struct s_14045d1c0_0;

extern const uint8_t g_1466dea50[];
extern uint64_t g_14ab76f80;

void sub_14045ca60(struct class_1464767b0 *a1, void *a2, struct s_14528c960_0 *a3);
void sub_14045ca80(uint32_t a1, void *a2, struct s_14528c960_0 *a3);
void sub_14045cb60(struct s_14045cb60_0 *a1, uint32_t a2);
void sub_14045cbe0(void *a1, struct s_14045cbe0_1 *a2, uint64_t a3);
void sub_14045ccb0(void *a1, struct s_14045cde0_0 *a2, uint32_t a3);
void sub_14045cd60(void *a1, void *a2, void *a3);
void sub_14045cd90(struct s_14045cde0_0 *a1, struct s_14045d320_1 *a2, struct s_14045d320_2 *a3, uint32_t a4);
void sub_14045cde0(struct s_14045cde0_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_14045cf60(struct s_14045cf60_0 *a1, uint64_t a2, void *a3);
void sub_14045d1c0(struct s_14045d1c0_0 *a1);
void sub_14045d250(struct s_14045d250_0 *a1, struct s_14045d250_1 *a2);
void sub_14045d320(struct s_14045d9f0_0 *a1, struct s_14045d320_1 *a2, struct s_14045d320_2 *a3, struct s_14045d320_3 *a4, uint64_t a5);
int32_t sub_14045d9e0(uint32_t a1, uint32_t a2);
void sub_14045d9f0(struct s_14045d9f0_0 *a1);
void sub_14045da00(struct s_14045da00_0 *a1, uint32_t a2);
void sub_14045da40(uint32_t a1, void *a2, void *a3);
void sub_14045da60(void *a1, uint32_t a2);
void sub_14045daa0(struct s_14045daa0_0 *a1, uint32_t a2);
struct s_14045dc30_0 *sub_14045dc30(struct s_14045dc30_0 *a1, uint32_t a2);
void sub_14045dc90(struct s_14045dc90_0 *a1);
int32_t sub_14045dcc0(uint32_t a1);
void sub_14045ddf0(void *a1, struct s_14045ddf0_1 *a2, uint64_t a3);
void sub_14045e110(uint64_t a1, struct s_14045e110_1 *a2, uint64_t a3, uint64_t a4);
void sub_14045e290(uint64_t a1, struct s_14045e290_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_14045e310(uint64_t a1, uint8_t a2, struct s_14045e310_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
struct s_14045e3c0_0 *sub_14045e3c0(struct s_14045e3c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14045e3f0(void *a1, uint8_t a2, struct s_14031c8d0_1 *a3);

#ifdef __cplusplus
}
#endif
