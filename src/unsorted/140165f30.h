#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140166120_0 s_140007c20_0
#define s_140166170_1 s_140007c20_0
#define s_1401662b0_0 s_140007c20_0
#define s_140166520_0 s_140007c20_0
#define s_140166520_33 s_140007c20_0
#define s_140166af0_0 s_140007c20_0
#define s_1401662b0_33 s_14002ca80_1
#define s_140166520_35 s_14002cd70_0
#define s_140166af0_34 s_14002cd70_38
#define s_140166520_37 s_14002eb40_35
#define s_140166520_39 s_14002eb40_35
#define s_140166520_36 s_140038650_32
#define s_140166520_38 s_140038650_32
#define s_140166520_40 s_140050480_35
#define s_140166a70_32 s_140001440_32
#define s_140166af0_35 s_140026960_0
#define s_140166af0_39 s_14001a900_38
#define s_140166af0_40 s_14002cc50_32
#define s_140166af0_42 s_140166af0_37
#define s_140166af0_44 s_14001a900_38
#define s_140166af0_46 s_14001a900_38
#define s_140166af0_47 s_140003340_34
#define s_140166af0_48 s_14001a900_38
#define s_140166af0_49 s_140003340_34
#define s_140166af0_51 s_140166af0_37
#define s_140166af0_53 s_14001a900_38
#define s_140166af0_55 s_14001a900_38
#define s_140166af0_56 s_140003340_34
#define s_140166af0_58 s_140166af0_37
#define s_140166af0_60 s_14001a900_38
#define s_140166af0_63 s_140166af0_37
#define s_140166af0_65 s_14001a900_38
#define s_140166af0_66 s_14001a900_38
#define s_140166af0_67 s_140003340_34
#define s_140166af0_68 s_14001a900_38
#define s_140166af0_69 s_140003340_34
#define s_140166af0_70 s_140166af0_54
#define s_140166af0_71 s_140166af0_45
#define s_140166af0_72 s_140166af0_45
#define s_140166af0_73 s_140166af0_54
#define s_140166af0_74 s_140166af0_45
#define s_140166af0_76 s_14001a900_38
#define s_140166af0_77 s_14003d080_35
#define s_140166af0_79 s_14001a900_38
#define s_140166af0_81 s_14001a900_38
#define s_140166af0_83 s_14001a900_38
#define s_140166af0_85 s_14001a900_38
#define s_140166af0_87 s_14001a900_38
#define s_140167d60_0 s_140167c80_32
#define s_140167d60_33 s_140003340_34
#define s_1407a07b0_0 s_14002cd70_0

#define FD_SLOTS_class_146208c60 \
    fn_t vf0_deleting_dtor;
struct class_146208c60_vtbl { FD_SLOTS_class_146208c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208c60_vtbl) == 8, "");
#define FD_SLOTS_class_146209258 \
    fn_t vf0_deleting_dtor;
struct class_146209258_vtbl { FD_SLOTS_class_146209258 } __attribute__((packed));
_Static_assert(sizeof(struct class_146209258_vtbl) == 8, "");
#define FD_SLOTS_class_1462093f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1462093f0_vtbl { FD_SLOTS_class_1462093f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462093f0_vtbl) == 48, "");
#define FD_FIELDS_class_146208c60 \
    uint8_t _pad_0x8[392]; \
    uint32_t f0x190_32; \
    uint32_t f0x194_32; \
    union { uint64_t f0x198_64; struct class_146209258 *f0x198_p; }; \
    uint64_t f0x1a0_64; \
    uint64_t f0x1a8_64; \
    uint64_t f0x1b0_64; \
    uint64_t f0x1b8_64; \
    uint8_t f0x1c0_8; \
    uint8_t _pad_0x1c1[47]; \
    uint64_t f0x1f0_64; \
    uint8_t _pad_0x1f8[160]; \
    uint64_t f0x298_64; \
    uint8_t _pad_0x2a0[8]; \
    uint64_t f0x2a8_64; \
    uint64_t f0x2b0_64;
struct class_146208c60 { union { struct class_146208c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208c60 
#ifdef __cplusplus
int32_t dtor(); int8_t sub_1456aa0e0(struct s_14002cd70_0 *a2); struct class_146208c60 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint32_t a14); struct class_146208c60 * deleting_dtor(uint32_t a2); void sub_140ee0340(struct s_140ee0340_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208c60) == 696, "");
#define FD_FIELDS_class_146209258 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[8]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[16]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[8]; \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64; \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[8]; \
            uint64_t f0x118_64; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64; \
            uint8_t _pad_0x130[8]; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64; \
            uint8_t _pad_0x150[8]; \
            uint64_t f0x158_64; \
            uint64_t f0x160_64; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint64_t f0x170_64; \
            uint64_t f0x178_64; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[8]; \
            uint32_t f0x194_32; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[4]; \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint8_t f0x1b4_8; \
            uint8_t f0x1b5_8; \
            uint8_t _pad_0x1b6[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[6]; \
            uint16_t f0x26_16; \
            uint8_t _pad1_0x28[48]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[332]; \
            uint64_t f0x1a8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[422]; \
            uint64_t f0x1ae_64; \
        }; \
    };
struct class_146209258 { union { struct class_146209258_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146209258 
#ifdef __cplusplus
__regs_t sub_140337db0(struct s_140007c20_0 *a2, uint64_t a3); int32_t sub_140638780(); int32_t sub_1406b9df0(void *a2); int8_t sub_1403dd5c0(); int8_t sub_1406b9dd0(); struct class_146209258 * ctor(uint32_t a2, uint32_t a3); struct class_146209258 * deleting_dtor(uint32_t a2); struct s_140007c20_0 * sub_14095f500(struct s_14095f550_1 *a2, uint8_t a3); uint64_t sub_14095f400(struct s_14095f550_1 *a2); void * sub_14095e9b0(struct s_1401774e0_33 *a2, struct s_14095e9b0_2 *a3); void * sub_14268d040(struct s_14268d040_1 *a2); void sub_140165f70(uint128_t a2, uint64_t a3); void sub_140166170(struct s_140007c20_0 *a2); void sub_140167c10(void *a2); void sub_140196c80(uint32_t a2); void sub_140337970(struct s_140007c20_0 *a2); void sub_1403e3760(struct s_1403e3760_1 *a2); void sub_1406c2640(struct s_140007c20_0 *a2); void sub_14095fc60(void *a2, uint8_t a3); void sub_1409e1c40(uint128_t a2, uint32_t a3); void sub_140aa5080(uint128_t a2); void sub_14185d390(); void sub_141f97920(struct s_140007c20_0 *a2, struct s_14095f550_1 *a3); void sub_1426992a0(); void sub_142699c00(float a2); void sub_14269a0d0(); void sub_14269e010(void *a2); void sub_144f5e120(); void sub_145bd6fa0(uint64_t a2, struct s_140014c50_0 *a3, struct s_140014c50_0 *a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146209258) == 440, "");
#define FD_FIELDS_class_1462093f0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32;
struct class_1462093f0 { union { struct class_1462093f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462093f0 
#ifdef __cplusplus
struct class_1462093f0 * sub_142699e10(struct class_1462093f0 *a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462093f0) == 20, "");
struct s_140165f50_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165f50_32) == 416, "");
struct s_140165f70_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[52];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165f70_0) == 192, "");
struct s_1401660f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[433];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401660f0_0) == 442, "");
struct s_140166170_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[272];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166170_0) == 376, "");
struct s_140166520_34 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166520_34) == 416, "");
struct s_140166af0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[348];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_33) == 432, "");
struct s_140166af0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_36) == 56, "");
struct s_140166af0_37 {
    uint8_t _pad_0x0[622];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_37) == 623, "");
struct s_140166af0_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_38) == 56, "");
struct s_140166af0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_41) == 56, "");
struct s_140166af0_43 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_43) == 56, "");
struct s_140166af0_45 {
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_45) == 356, "");
struct s_140166af0_50 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_50) == 56, "");
struct s_140166af0_52 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_52) == 56, "");
struct s_140166af0_54 {
    uint8_t _pad_0x0[1307];
    uint8_t f0x51b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_54) == 1308, "");
struct s_140166af0_57 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_57) == 56, "");
struct s_140166af0_59 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_59) == 56, "");
struct s_140166af0_61 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_61) == 368, "");
struct s_140166af0_62 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_62) == 56, "");
struct s_140166af0_64 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_64) == 56, "");
struct s_140166af0_75 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_75) == 56, "");
struct s_140166af0_78 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_78) == 56, "");
struct s_140166af0_80 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_80) == 56, "");
struct s_140166af0_82 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_82) == 56, "");
struct s_140166af0_84 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_84) == 56, "");
struct s_140166af0_86 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140166af0_86) == 56, "");
struct s_140167c10_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167c10_0) == 128, "");
struct s_140167c80_0 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167c80_0) == 1112, "");
struct s_140167c80_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[40];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[160];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[6];
    uint8_t f0x51a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167c80_32) == 1307, "");
struct s_140167d60_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167d60_32) == 264, "");
struct s_140167d60_34 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167d60_34) == 504, "");
#define s_140166120_32 class_146208640
#define s_1401662b0_32 class_146208640
#define s_140166520_32 class_146208640
#define s_1401667b0_0 class_146208640
#define s_140166af0_32 class_146208640
#define s_140167cf0_0 class_14667ad00

struct class_146208640;
struct class_146209258;
struct class_146535930;
struct s_1401660f0_0;
struct s_140007c20_0;
struct s_140007c20_0;
struct s_140007c20_0;
struct s_140007c20_0;
#define s_1401667b0_0 class_146208640
struct class_146208640;
struct s_140007c20_0;
struct s_140167c80_0;
#define s_140167cf0_0 class_14667ad00
struct class_14667ad00;
struct s_140167c80_32;
struct s_14002cd70_0;

extern const uint8_t g_146161460[];
extern const uint8_t g_1462093f0[];
extern uint32_t g_1477aee78;

int8_t sub_140165f30(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_140165f50(uint128_t a1, uint64_t a2, uint64_t a3);
int8_t sub_1401660f0(struct s_1401660f0_0 *a1, int8_t a2);
int8_t sub_140166120(struct s_140166120_0 *a1);
int8_t sub_1401662b0(struct s_1401662b0_0 *a1, uint64_t a2, uint64_t a3);
void sub_140166520(struct s_140166520_0 *a1, float a2);
int32_t sub_140166790(struct s_1401667b0_0 *a1, uint32_t a2);
void sub_1401667b0(struct s_1401667b0_0 *a1);
void sub_1401667d0(void *a1, void *a2, uint64_t a3);
int32_t sub_140166af0(struct s_140166af0_0 *a1, float a2, uint32_t a3);
void sub_140167c80(struct s_140167c80_0 *a1);
int32_t sub_140167cf0(struct s_140167cf0_0 *a1, struct s_1407a07b0_0 *a2, uint64_t a3);
void sub_140167d60(struct s_140167d60_0 *a1);

#ifdef __cplusplus
}
#endif
