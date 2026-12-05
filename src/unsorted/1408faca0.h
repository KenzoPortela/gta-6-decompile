#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408faca0_33 s_1400016d0_33
#define s_1408fb5c0_32 s_1400016d0_33
#define s_1408fbb50_32 s_1400016d0_33
#define s_1408fbe80_32 s_1400016d0_33
#define s_1408fba90_0 s_14050c730_0
#define s_1408faca0_32 s_140001550_32
#define s_1408faca0_34 s_140210970_34
#define s_1408faca0_35 s_1400019e0_34
#define s_1408faca0_36 s_140002320_36
#define s_1408faca0_37 s_140003a10_33
#define s_1408faca0_38 s_140003fc0_33
#define s_1408faca0_39 s_140002320_36
#define s_1408faca0_40 s_140002320_36
#define s_1408faca0_41 s_14000b5b0_33
#define s_1408faca0_42 s_140003a10_33
#define s_1408fb310_32 s_1405c7010_34
#define s_1408fb310_34 s_14012e0f0_35
#define s_1408fb310_35 s_14006a130_0
#define s_1408fb310_36 s_14000b5b0_33
#define s_1408fb5c0_33 s_140003c30_33
#define s_1408fb5c0_36 s_14036a640_0
#define s_1408fb730_32 s_14012e0f0_35
#define s_1408fb730_33 s_140001440_32
#define s_1408fb730_35 s_140003340_34
#define s_1408fb730_36 s_140001440_34
#define s_1408fb730_37 s_140001440_34
#define s_1408fb980_16 s_1405c7010_34
#define s_1408fb980_32 s_1405c7010_34
#define s_1408fb9f0_32 s_1404477a0_32
#define s_1408fbc10_16 s_14000b5b0_33
#define s_1408fbc10_32 s_14000b5b0_33
#define s_1408fbc70_0 s_1400682f0_33
#define s_1408fbc70_32 s_140003a10_33
#define s_1408fbe80_33 s_140080cb0_32
#define s_1408fbe80_34 s_140080b90_33
#define s_1408fbe80_36 s_14001cf20_0
#define s_1408fbe80_37 s_1401b0df0_34
#define s_1408fbe80_38 s_14014da20_44
#define s_1408fbe80_39 s_1408fb5c0_34
#define s_1408fbe80_40 s_14012e0f0_35
#define s_1408fbe80_41 s_140001440_34
#define s_1408fbe80_49 s_140001440_34
#define s_1408fbe80_50 s_140001440_34
#define s_14050c810_0 s_140321750_0
#define s_1453b7c50_0 s_140090fb0_0

#define FD_SLOTS_class_146400e18 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146400e18_vtbl { FD_SLOTS_class_146400e18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400e18_vtbl) == 16, "");
#define FD_FIELDS_class_146400e18 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[178]; \
            uint16_t f0xba_16; \
        }; \
    };
struct class_146400e18 { union { struct class_146400e18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400e18 
#ifdef __cplusplus
int32_t sub_141fd91e0(uint16_t a2); struct class_146400e18 * ctor(); struct class_146400e18 * deleting_dtor(uint32_t a2); uint64_t sub_140baed70(uint16_t a2); uint64_t sub_140bb9310(uint32_t a2); uint64_t sub_141d6ed60(uint16_t a2); uint64_t sub_14439d360(); void dtor(); void sub_140baedc0(void *a2, uint16_t a3); void sub_1420cd0b0(); void sub_14439d1d0(); void sub_14439d1e0(); void sub_145f0b1d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400e18) == 208, "");
struct s_1408fb310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1012];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[201];
    uint8_t f0x599_8;
    uint8_t _pad_0x59a[22];
    uint32_t f0x5b0_32;
    uint8_t _pad_0x5b4[236];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fb310_33) == 1700, "");
struct s_1408fb5c0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[5807];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fb5c0_34) == 5876, "");
struct s_1408fb5c0_35 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fb5c0_35) == 1416, "");
struct s_1408fb730_34 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fb730_34) == 1624, "");
struct s_1408fba80_0 {
    uint8_t _pad_0x0[2836];
    uint32_t f0xb14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fba80_0) == 2840, "");
struct s_1408fbc10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[236];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbc10_0) == 348, "");
struct s_1408fbca0_2 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[16];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[6];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[148];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint64_t f0x1cc_64;
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbca0_2) == 472, "");
struct s_1408fbe80_1 {
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
    uint8_t _pad_0x24[92];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[14];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[1];
    uint8_t f0xb2_8;
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[92];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
    uint8_t _pad_0x112[7];
    uint8_t f0x119_8;
    uint8_t _pad_0x11a[6];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t f0x134_8;
    uint8_t _pad_0x135[6];
    uint8_t f0x13b_8;
    uint8_t f0x13c_8;
    uint16_t f0x13d_16;
    uint8_t f0x13f_8;
    uint8_t _pad_0x140[5];
    uint8_t f0x145_8;
    uint8_t _pad_0x146[10];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[10];
    uint8_t f0x15e_8;
    uint8_t f0x15f_8;
    uint8_t _pad_0x160[18];
    uint8_t f0x172_8;
    uint8_t _pad_0x173[14];
    uint8_t f0x181_8;
    uint8_t f0x182_8;
    uint8_t _pad_0x183[36];
    uint8_t f0x1a7_8;
    uint8_t _pad_0x1a8[4];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[8];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[3];
    uint8_t f0x1bf_8;
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_1) == 449, "");
struct s_1408fbe80_42 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[18];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_42) == 43, "");
struct s_1408fbe80_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[26];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[4845];
    uint32_t f0x1318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_43) == 4892, "");
struct s_1408fbe80_44 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4836];
    uint32_t f0x1318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_44) == 4892, "");
struct s_1408fbe80_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[38];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_45) == 91, "");
struct s_1408fbe80_46 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[38];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_46) == 91, "");
struct s_1408fbe80_47 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_47) == 76, "");
struct s_1408fbe80_48 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fbe80_48) == 76, "");
#define s_1408fbe80_35 class_1463e5de0
#define s_1408faca0_0 class_146519000
#define s_1408fb310_0 class_146519000
#define s_1408fb5c0_0 class_146519000
#define s_1408fb730_0 class_146519000
#define s_1408fbab0_0 class_146519000
#define s_1408fbb50_0 class_146519000
#define s_1408fbe80_0 class_146519000
#define s_1408fb9c0_0 class_14651ad40
#define s_1408fbca0_0 class_1465b4690

struct class_146519000;
struct s_14050c730_0;
struct s_140321750_0;
#define s_1408fb5c0_0 class_146519000
struct class_146519000;
#define s_1408fb730_0 class_146519000
struct class_146519000;
struct s_1405c7010_34;
#define s_1408fb9c0_0 class_14651ad40
struct class_14651ad40;
struct s_1408fba80_0;
struct s_14050c730_0;
struct s_1408fbc10_0;
struct s_14000b5b0_33;
struct s_1400682f0_33;
#define s_1408fbca0_0 class_1465b4690
struct class_1465b4690;
struct s_1408fbca0_2;
struct s_1408fbe80_1;
struct s_140090fb0_0;

extern uint32_t g_1477b2d44;
extern uint8_t g_14a9514e0;
extern uint32_t g_14a951be0;
extern uint32_t g_14a951be4;
extern uint32_t g_14a951be8;
extern uint32_t g_14a951bf0;
extern uint32_t g_14a951bfc;
extern uint32_t g_14a951c00;

void sub_1408faca0(struct class_146519000 *a1);
int32_t sub_1408fb310(struct class_146519000 *a1);
int8_t sub_1408fb5b0(uint8_t a1, uint16_t a2);
int32_t sub_1408fb5c0(struct s_1408fb5c0_0 *a1);
int32_t sub_1408fb730(struct s_1408fb730_0 *a1);
struct s_1408fb980_16 *sub_1408fb980(struct s_1408fb9c0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1408fb9b0(struct s_1408fb9c0_0 *a1, uint32_t a2);
uint64_t sub_1408fb9c0(struct s_1408fb9c0_0 *a1, uint32_t a2);
struct s_1408fbc10_0 *sub_1408fb9f0(struct s_14050c730_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1408fba50(struct s_14050c810_0 *a1, uint32_t a2, uint32_t a3);
void sub_1408fba80(struct s_1408fba80_0 *a1, int32_t a2);
void *sub_1408fba90(struct s_1408fba90_0 *a1, uint32_t a2);
void sub_1408fbab0(struct class_146519000 *a1);
int32_t sub_1408fbb50(struct class_146519000 *a1);
struct s_1408fbc10_16 *sub_1408fbc10(struct s_1408fbc10_0 *a1, uint32_t a2);
int8_t sub_1408fbc70(struct s_1408fbc70_0 *a1, uint32_t a2);
void sub_1408fbca0(struct s_1408fbca0_0 *a1, void *a2, struct s_1408fbca0_2 *a3, void *a4);
void sub_1408fbe60(void *a1);
void sub_1408fbe80(struct class_146519000 *a1, struct s_1408fbe80_1 *a2, uint64_t a3, uint64_t a4);
int8_t sub_1408fc5c0(struct s_1453b7c50_0 *a1);

#ifdef __cplusplus
}
#endif
