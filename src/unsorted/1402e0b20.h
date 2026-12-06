#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e0ee0_37 s_140007c20_0
#define s_1402e0b20_1 s_14002cd70_0
#define s_1402e0ee0_0 s_14002cd70_0
#define s_1402e14c0_1 s_14002cd70_0
#define s_1402e14c0_33 s_14002cd70_0
#define s_1402e1a80_32 s_14002cd70_0
#define s_1402e2860_0 s_14002cd70_0
#define s_1402e2860_34 s_14002eb40_47
#define s_1402e2860_35 s_14002eb40_47
#define s_1402e0b20_32 s_140001550_32
#define s_1402e0b20_33 s_140003a10_33
#define s_1402e0b20_35 s_140003a10_33
#define s_1402e0b20_36 s_140003a10_33
#define s_1402e0b20_37 s_1402b3760_36
#define s_1402e0b20_38 s_140014c60_34
#define s_1402e0b20_39 s_140003a10_33
#define s_1402e0b20_40 s_140003a10_33
#define s_1402e0ee0_32 s_140001550_32
#define s_1402e0ee0_33 s_140003a10_33
#define s_1402e0ee0_34 s_1402e0b20_34
#define s_1402e0ee0_35 s_140003a10_33
#define s_1402e0ee0_36 s_140003a10_33
#define s_1402e0ee0_39 s_140104090_37
#define s_1402e0ee0_40 s_140003a10_33
#define s_1402e0ee0_41 s_140003a10_33
#define s_1402e14c0_2 s_140003730_35
#define s_1402e14c0_32 s_140104090_37
#define s_1402e1a80_2 s_140005030_32
#define s_1402e1a80_33 s_140014250_35
#define s_1402e1a80_34 s_14005d3e0_39
#define s_1402e1a80_37 s_140014250_35
#define s_1402e1a80_41 s_140001830_35
#define s_1402e1a80_43 s_1402e1a80_40
#define s_1402e1a80_44 s_140001830_35
#define s_1402e1a80_45 s_1402e1a80_40
#define s_1402e1a80_46 s_140001830_35
#define s_1402e1a80_48 s_1402e1a80_36
#define s_1402e1a80_49 s_140270e30_46
#define s_1402e1a80_51 s_140166af0_37
#define s_1402e1a80_53 s_14001a900_38
#define s_1402e1a80_54 s_14001a900_38
#define s_1402e1a80_55 s_140003340_34
#define s_1402e2860_32 s_140001550_32
#define s_1402e2860_36 s_140003a10_33
#define s_1402e2860_38 s_1402e2860_37
#define s_1402e2860_39 s_140003a10_33
#define s_1402e2860_40 s_140003a10_33
#define s_1402e2860_42 s_1400095e0_35

#define FD_SLOTS_class_14667aee0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall;
struct class_14667aee0_vtbl { FD_SLOTS_class_14667aee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667aee0_vtbl) == 136, "");
#define FD_SLOTS_class_14667ae50 FD_SLOTS_class_14667aee0
struct class_14667ae50_vtbl { FD_SLOTS_class_14667ae50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ae50_vtbl) == 136, "");
#define FD_FIELDS_class_14667aee0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[96]; \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t _pad_0x9c[20]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[96]; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            union { uint32_t f0x128_32; float f0x128_f32; }; \
            uint8_t _pad_0x12c[68]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[12]; \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            uint32_t f0x184_32; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[4]; \
            uint16_t f0x190_16; \
            uint16_t f0x192_16; \
            uint8_t _pad_0x194[4]; \
            union { uint32_t f0x198_32; float f0x198_f32; }; \
            union { uint32_t f0x19c_32; float f0x19c_f32; }; \
            uint32_t f0x1a0_32; \
            union { uint32_t f0x1a4_32; float f0x1a4_f32; }; \
            uint64_t f0x1a8_64; \
            union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
            union { uint32_t f0x1b4_32; float f0x1b4_f32; }; \
            union { uint32_t f0x1b8_32; float f0x1b8_f32; }; \
            uint8_t f0x1bc_8; \
            uint8_t f0x1bd_8; \
            uint8_t _pad_0x1be[322]; \
            uint32_t f0x300_32; \
            uint32_t f0x304_32; \
            uint32_t f0x308_32; \
            uint8_t _pad_0x30c[4]; \
            uint32_t f0x310_32; \
            uint32_t f0x314_32; \
            uint32_t f0x318_32; \
            uint8_t _pad_0x31c[4]; \
            uint32_t f0x320_32; \
            uint32_t f0x324_32; \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[4]; \
            uint32_t f0x330_32; \
            uint32_t f0x334_32; \
            uint32_t f0x338_32; \
            uint8_t _pad_0x33c[4]; \
            uint32_t f0x340_32; \
            uint32_t f0x344_32; \
            uint32_t f0x348_32; \
            uint8_t _pad_0x34c[4]; \
            uint32_t f0x350_32; \
            uint32_t f0x354_32; \
            uint32_t f0x358_32; \
            uint8_t _pad_0x35c[4]; \
            uint32_t f0x360_32; \
            uint32_t f0x364_32; \
            uint32_t f0x368_32; \
            uint8_t _pad_0x36c[4]; \
            uint32_t f0x370_32; \
            uint32_t f0x374_32; \
            uint32_t f0x378_32; \
            uint8_t _pad_0x37c[4]; \
            union { uint32_t f0x380_32; float f0x380_f32; }; \
            union { uint32_t f0x384_32; float f0x384_f32; }; \
            uint8_t _pad_0x388[4]; \
            uint8_t f0x38c_8; \
            uint8_t f0x38d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[132]; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[136]; \
            uint64_t f0x120_64; \
            uint8_t _pad1_0x128[116]; \
            uint64_t f0x19c_64; \
            uint8_t _pad1_0x1a4[488]; \
            uint16_t f0x38c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[141]; \
            uint64_t f0x95_64; \
            uint8_t _pad2_0x9d[136]; \
            uint64_t f0x125_64; \
        }; \
    };
struct class_14667aee0 { union { struct class_14667aee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667aee0 
#ifdef __cplusplus
struct class_14667aee0 * ctor(struct s_14036e490_2 *a2); void dtor(); void sub_14543a8a0(void *a2, struct s_1405ab720_37 *a3, struct s_140005a50_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667aee0) == 910, "");
#define FD_FIELDS_class_14667ae50 FD_FIELDS_class_14667aee0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38e[242]; \
            uint32_t f0x480_32; \
            uint32_t f0x484_32; \
            uint32_t f0x488_32; \
            uint8_t _pad_0x48c[4]; \
            uint32_t f0x490_32; \
            uint32_t f0x494_32; \
            uint32_t f0x498_32; \
            uint8_t _pad_0x49c[4]; \
            uint32_t f0x4a0_32; \
            uint32_t f0x4a4_32; \
            uint32_t f0x4a8_32; \
            uint8_t _pad_0x4ac[4]; \
            uint32_t f0x4b0_32; \
            uint32_t f0x4b4_32; \
            uint32_t f0x4b8_32; \
            uint8_t _pad_0x4bc[4]; \
            uint32_t f0x4c0_32; \
            uint32_t f0x4c4_32; \
            uint32_t f0x4c8_32; \
            uint8_t _pad_0x4cc[4]; \
            uint32_t f0x4d0_32; \
            uint32_t f0x4d4_32; \
            uint32_t f0x4d8_32; \
            uint8_t _pad_0x4dc[52]; \
            uint32_t f0x510_32; \
            uint32_t f0x514_32; \
            uint32_t f0x518_32; \
            uint8_t _pad_0x51c[4]; \
            uint32_t f0x520_32; \
            uint32_t f0x524_32; \
            uint32_t f0x528_32; \
            uint8_t _pad_0x52c[4]; \
            uint32_t f0x530_32; \
            uint32_t f0x534_32; \
            uint32_t f0x538_32; \
            uint8_t _pad_0x53c[4]; \
            uint32_t f0x540_32; \
            uint32_t f0x544_32; \
            uint32_t f0x548_32; \
            uint8_t _pad_0x54c[4]; \
            uint32_t f0x550_32; \
            uint32_t f0x554_32; \
            uint32_t f0x558_32; \
            uint8_t _pad_0x55c[4]; \
            uint32_t f0x560_32; \
            uint32_t f0x564_32; \
            uint32_t f0x568_32; \
            uint8_t _pad_0x56c[4]; \
            uint32_t f0x570_32; \
            uint32_t f0x574_32; \
            uint32_t f0x578_32; \
            uint8_t _pad_0x57c[4]; \
            uint32_t f0x580_32; \
            uint32_t f0x584_32; \
            uint32_t f0x588_32; \
            uint8_t _pad_0x58c[4]; \
            uint32_t f0x590_32; \
            uint32_t f0x594_32; \
            uint8_t _pad_0x598[8]; \
            uint32_t f0x5a0_32; \
            uint32_t f0x5a4_32; \
            union { uint32_t f0x5a8_32; float f0x5a8_f32; }; \
            uint8_t f0x5ac_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38e[530]; \
            uint64_t f0x5a0_64; \
        }; \
    };
struct class_14667ae50 { union { struct class_14667ae50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ae50 
#ifdef __cplusplus
struct class_14667ae50 * ctor(struct s_14036e490_2 *a2); struct class_14667ae50 * deleting_dtor(uint32_t a2); uint128_t vf13(); uint128_t vf14(); uint128_t vf15(void *a2); uint128_t vf16(void *a2); uint128_t vf7(); uint64_t vf6(struct s_1405ab720_37 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ae50) == 1453, "");
struct s_1402e0b20_34 {
    uint8_t _pad_0x0[5024];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e0b20_34) == 5185, "");
struct s_1402e0eb0_32 {
    uint8_t _pad_0x0[122];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e0eb0_32) == 124, "");
struct s_1402e1410_0 {
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1410_0) == 756, "");
struct s_1402e1a80_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_35) == 25, "");
struct s_1402e1a80_36 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[16];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_36) == 476, "");
struct s_1402e1a80_38 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_38) == 56, "");
struct s_1402e1a80_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[4];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[19];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[96];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
            uint8_t _pad1_0x8d[136];
            uint64_t f0x115_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_39) == 285, "");
struct s_1402e1a80_40 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_40) == 13, "");
struct s_1402e1a80_47 {
    uint8_t _pad_0x0[386];
    uint16_t f0x182_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_47) == 388, "");
struct s_1402e1a80_50 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_50) == 56, "");
struct s_1402e1a80_52 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1a80_52) == 56, "");
struct s_1402e2860_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[614];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[4217];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2860_33) == 5185, "");
struct s_1402e2860_37 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[159];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2860_37) == 176, "");
struct s_1402e2860_41 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2860_41) == 40, "");
#define s_1402e0ee0_38 class_146622660
#define s_1402e2860_16 class_14667ad00
#define s_1402e1a80_42 class_14667ae50

struct class_146622660;
struct class_14667ad00;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_140003730_35;
struct s_140005030_32;
struct s_14002cd70_0;

extern const uint8_t g_14667ad00[];
extern const uint8_t g_14667cf40[];
extern const uint8_t g_14667cfd0[];
extern uint32_t g_149dd7ad0;
extern uint32_t g_14a95de7c;

void sub_1402e0b20(void *a1, struct s_1402e0b20_1 *a2, uint64_t a3);
void sub_1402e0ea0(void);
void *sub_1402e0eb0(void *a1);
uint64_t sub_1402e0ee0(struct s_1402e0ee0_0 *a1, uint64_t a2);
struct class_146622660 *sub_1402e1420(void *a1, struct s_1402e14c0_2 *a2);
struct class_14667ad00 *sub_1402e1470(void *a1, struct s_1402e1a80_2 *a2);
void sub_1402e2860(struct s_1402e2860_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
