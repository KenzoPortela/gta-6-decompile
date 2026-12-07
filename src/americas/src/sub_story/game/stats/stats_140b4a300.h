#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b4b070_0 s_1400016d0_33
#define s_140b4a510_0 s_1400915b0_0
#define s_140b4bc20_0 s_14012eab0_0
#define s_140b4a440_0 s_140001440_32
#define s_140b4a440_16 s_140218690_34
#define s_140b4a440_32 s_140096f50_41
#define s_140b4a4a0_0 s_140001440_32
#define s_140b4a4a0_32 s_140036ff0_33
#define s_140b4a5b0_33 s_14001b020_1
#define s_140b4a5b0_34 s_140147450_32
#define s_140b4a6e0_33 s_14001b020_1
#define s_140b4a6e0_34 s_140218690_34
#define s_140b4a810_32 s_140001550_32
#define s_140b4a810_33 s_140003a10_33
#define s_140b4a810_34 s_140003fc0_33
#define s_140b4a930_32 s_140001550_32
#define s_140b4a930_33 s_140003a10_33
#define s_140b4a930_34 s_140003fc0_33
#define s_140b4a930_35 s_140003a10_33
#define s_140b4aab0_0 s_14001b020_1
#define s_140b4af50_0 s_140b4aad0_0
#define s_140b4af80_0 s_140b4aad0_0
#define s_140b4afb0_0 s_140b4aad0_0
#define s_140b4b010_0 s_140b4aad0_0
#define s_140b4b0e0_0 s_140b4aad0_0
#define s_140b4aad0_3 s_14001b020_1
#define s_140b4aec0_1 s_140006c10_32
#define s_140b4aee0_32 s_1404f84d0_34
#define s_140b4af00_32 s_140014c20_0
#define s_140b4afb0_32 s_140001550_33
#define s_140b4afb0_33 s_140373ca0_34
#define s_140b4b1b0_32 s_14001b020_1
#define s_140b4b2c0_32 s_1400668b0_32
#define s_140b4b2c0_33 s_140001550_33
#define s_140b4b2c0_35 s_140004850_16
#define s_140b4b2c0_36 s_140014c20_0
#define s_140b4b570_3 s_140001550_33
#define s_140b4b570_32 s_140001550_32
#define s_140b4b570_33 s_140005030_32
#define s_140b4b570_35 s_1403ad360_35
#define s_140b4b570_36 s_140003a10_33
#define s_140b4bc50_34 s_1400682f0_33
#define s_140b4bc50_35 s_140050480_35

#define FD_SLOTS_class_1465608e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465608e0_vtbl { FD_SLOTS_class_1465608e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465608e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465608e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465608e0 { union { struct class_1465608e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465608e0 
#ifdef __cplusplus
int32_t vf1(void *a2); struct class_1465608e0 * ctor(); struct class_1465608e0 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465608e0) == 32, "");
struct s_140b4a300_0 {
    uint8_t _pad_0x0[50];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[1];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[97];
    uint16_t f0x96_16;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[38];
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a300_0) == 196, "");
struct s_140b4a4a0_33 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a4a0_33) == 304, "");
struct s_140b4aad0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[10];
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
            uint8_t _pad_0x2c[20];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
            uint8_t _pad_0x4f[1];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[20];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[168];
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[20];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aad0_0) == 360, "");
struct s_140b4aad0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[71];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[1];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[9];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[72];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[8];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[40];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[24];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aad0_32) == 340, "");
struct s_140b4aad0_33 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[24];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aad0_33) == 568, "");
struct s_140b4aad0_34 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[292];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aad0_34) == 392, "");
struct s_140b4aee0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aee0_0) == 40, "");
struct s_140b4afb0_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4afb0_1) == 128, "");
struct s_140b4b1b0_0 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[8];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint8_t _pad_0x368[16];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[8];
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b1b0_0) == 912, "");
struct s_140b4b2c0_1 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b2c0_1) == 376, "");
struct s_140b4b2c0_34 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[56];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[236];
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b2c0_34) == 661, "");
struct s_140b4b570_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[316];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b570_0) == 424, "");
struct s_140b4b570_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[240];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b570_34) == 256, "");
struct s_140b4bc50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[464];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bc50_0) == 508, "");
struct s_140b4bc50_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bc50_32) == 88, "");
struct s_140b4bc50_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bc50_33) == 352, "");
#define s_140b4aad0_35 class_1462f8a40
#define s_140b4bbf0_0 class_1462f8a40
#define s_140b4af00_0 class_1465608e0
#define s_140b4a5b0_32 class_146628a10
#define s_140b4a6e0_32 class_146628a10

struct class_14651ead0;
struct class_14651efb0;
struct s_140b4a300_0;
struct s_140001440_32;
struct s_140218690_34;
struct s_140001440_32;
struct s_1400915b0_0;
struct s_14001b020_1;
struct s_140b4aad0_0;
struct s_14001b020_1;
struct s_140006c10_32;
struct s_140b4aee0_0;
#define s_140b4af00_0 class_1465608e0
struct class_1465608e0;
struct s_140b4aad0_0;
struct s_140b4aad0_0;
struct s_140b4aad0_0;
struct s_140b4afb0_1;
struct s_140b4aad0_0;
struct s_1400016d0_33;
struct s_140b4aad0_0;
struct s_140b4b1b0_0;
struct s_140b4b2c0_1;
struct s_140b4b570_0;
struct s_140001550_33;
#define s_140b4bbf0_0 class_1462f8a40
struct class_1462f8a40;
struct s_14012eab0_0;
struct s_140b4bc50_0;

extern const uint8_t g_14651ead0[];
extern const uint8_t g_14651efb0[];
extern const uint8_t g_1465201d8[];
extern const uint8_t g_1465201e8[];
extern uint8_t g_149098f90[];
extern uint64_t g_149098f98;
extern uint64_t g_149299378;
extern uint64_t g_14ab772bc;

void sub_140b4a300(struct s_140b4a300_0 *a1, void *a2, uint32_t a3, struct s_140b4aad0_3 *a4, uint64_t a5, uint64_t a6);
struct s_140b4a440_16 *sub_140b4a440(struct s_140b4a440_0 *a1);
void *sub_140b4a4a0(struct s_140b4a4a0_0 *a1);
void *sub_140b4a510(struct s_140b4a510_0 *a1);
uint64_t sub_140b4a5b0(void *a1, uint64_t a2, uint32_t a3, struct class_14651efb0 *a4);
uint64_t sub_140b4a6e0(void *a1, uint64_t a2, uint32_t a3, struct class_14651ead0 *a4);
struct s_140b4aab0_0 *sub_140b4aab0(struct s_140b4aab0_0 *a1);
void sub_140b4aad0(struct s_140b4aad0_0 *a1, uint64_t a2, uint32_t a3, struct s_140b4aad0_3 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_140b4aeb0(uint32_t a1);
void sub_140b4aec0(uint32_t a1, struct s_140b4aec0_1 *a2, void *a3);
int8_t sub_140b4aee0(struct s_140b4aee0_0 *a1);
uint64_t sub_140b4af00(struct s_140b4af00_0 *a1, uint32_t a2);
void sub_140b4af30(uint32_t a1, uint8_t a2);
void sub_140b4af50(struct s_140b4af50_0 *a1, uint8_t a2);
void sub_140b4af80(struct s_140b4af80_0 *a1, uint8_t a2);
void sub_140b4afb0(struct s_140b4afb0_0 *a1, struct s_140b4afb0_1 *a2);
void sub_140b4b010(struct s_140b4b010_0 *a1, uint128_t a2);
int32_t sub_140b4b070(struct s_140b4b070_0 *a1, uint32_t a2);
void sub_140b4b0e0(struct s_140b4b0e0_0 *a1);
void sub_140b4b170(uint32_t a1, uint32_t a2);
void sub_140b4b1b0(struct s_140b4b1b0_0 *a1, void *a2);
void sub_140b4b2c0(void *a1, struct s_140b4b2c0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10);
void sub_140b4b570(struct s_140b4b570_0 *a1, uint32_t a2, uint64_t a3, struct s_140b4b570_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_140b4bbf0(struct s_140b4bbf0_0 *a1);
void sub_140b4bc20(struct s_140b4bc20_0 *a1);
void sub_140b4bc50(struct s_140b4bc50_0 *a1);

#ifdef __cplusplus
}
#endif
