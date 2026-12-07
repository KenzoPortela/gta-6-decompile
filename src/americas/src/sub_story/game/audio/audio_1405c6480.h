#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1405c72d0_35 s_1400016d0_33
#define s_1405c7670_32 s_1400016d0_33
#define s_1405c64d0_0 s_140004b40_0
#define s_1405c69f0_0 s_1402112f0_0
#define s_1405c6bf0_34 s_140321750_0
#define s_1405c6f40_0 s_140321750_0
#define s_1405c72d0_0 s_140321750_0
#define s_1405c74a0_0 s_140321750_0
#define s_1405c7820_0 s_140321750_0
#define s_1405c7820_32 s_140321750_0
#define s_1405c72d0_33 s_140521f40_32
#define s_1405c74f0_32 s_140521f40_32
#define s_1405c6500_33 s_140003340_34
#define s_1405c6640_1 s_1405c6570_1
#define s_1405c65c0_33 s_140003340_34
#define s_1405c6640_32 s_14006a130_0
#define s_1405c66d0_33 s_140003340_34
#define s_1405c6bb0_0 s_1405c66d0_34
#define s_1405c66d0_35 s_140003340_34
#define s_1405c66d0_36 s_14006a130_0
#define s_1405c6870_33 s_140080cb0_32
#define s_1405c6870_35 s_140003340_34
#define s_1405c6870_37 s_140003340_34
#define s_1405c6870_38 s_14006a130_0
#define s_1405c69f0_32 s_140001550_32
#define s_1405c69f0_33 s_140001550_33
#define s_1405c69f0_35 s_14000bb80_33
#define s_1405c69f0_36 s_14008e140_35
#define s_1405c6bf0_33 s_140003340_34
#define s_1405c6bf0_35 s_140103a80_0
#define s_1405c6fb0_0 s_1405c6bf0_35
#define s_1405c6f40_32 s_14000b5b0_33
#define s_1405c6fb0_32 s_14012a2a0_2
#define s_1405c7010_32 s_14005bce0_43
#define s_1405c7010_33 s_140001440_34
#define s_1405c70d0_32 s_1404477a0_32
#define s_1405c7190_0 s_140003730_35
#define s_1405c71c0_0 s_1400aee10_36
#define s_1405c7280_0 s_1405c7210_0
#define s_1405c7280_32 s_1405c7210_32
#define s_1405c7280_33 s_14013ffb0_0
#define s_1405c7280_36 s_140006c10_32
#define s_1405c72d0_34 s_140081150_36
#define s_1405c72d0_36 s_1402772f0_35
#define s_1405c72d0_37 s_14006a130_0
#define s_1405c72d0_38 s_140263e20_32
#define s_1405c75c0_32 s_1404477a0_32
#define s_1405c75c0_33 s_14000b5b0_33
#define s_1405c7670_1 s_140003c30_33
#define s_1405c7670_33 s_140003340_34
#define s_1405c7870_32 s_1405c7010_34
#define s_14050c810_0 s_140321750_0

#define FD_SLOTS_class_14651ad40 FD_SLOTS_class_1463fa7c0
struct class_14651ad40_vtbl { FD_SLOTS_class_14651ad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ad40_vtbl) == 1056, "");
#define FD_SLOTS_class_14651f590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651f590_vtbl { FD_SLOTS_class_14651f590 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f590_vtbl) == 32, "");
#define FD_FIELDS_class_14651ad40 FD_FIELDS_class_1463fa7c0
struct class_14651ad40 { union { struct class_14651ad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ad40 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_14651ad40 * ctor(struct s_14040bfb0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7); struct class_14651ad40 * deleting_dtor(uint32_t a2); struct class_14651ad40 * vf4(); uint64_t vf31(); uint64_t vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ad40) == 2936, "");
#define FD_FIELDS_class_14651f590 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint16_t f0x28_16; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[1]; \
            uint16_t f0x2c_16; \
            uint8_t f0x2e_8; \
            uint8_t f0x2f_8; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint16_t f0x33_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[24]; \
            uint64_t f0x2a_64; \
            uint8_t _pad1_0x32[2]; \
            uint8_t f0x34_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[37]; \
            uint8_t f0x2d_8; \
            uint8_t _pad2_0x2e[3]; \
            uint32_t f0x31_32; \
        }; \
    };
struct class_14651f590 { union { struct class_14651f590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f590 
#ifdef __cplusplus
int8_t vf1(); struct class_14651f590 * ctor(); struct class_14651f590 * vf0(uint32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f590) == 53, "");
struct s_1405c6500_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6500_32) == 1624, "");
struct s_1405c6570_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6570_1) == 212, "");
struct s_1405c65c0_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c65c0_1) == 136, "");
struct s_1405c65c0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c65c0_32) == 1624, "");
struct s_1405c65c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c65c0_34) == 212, "");
struct s_1405c66d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c66d0_1) == 96, "");
struct s_1405c66d0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c66d0_32) == 1640, "");
struct s_1405c66d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[152];
    uint8_t f0x16c_8;
    uint8_t _pad_0x16d[2236];
    uint8_t f0xa29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c66d0_34) == 2602, "");
struct s_1405c6870_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6870_32) == 2208, "");
struct s_1405c6870_34 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6870_34) == 1640, "");
struct s_1405c6870_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6870_36) == 212, "");
struct s_1405c69f0_34 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
    uint8_t _pad_0x1028[552];
    uint32_t f0x1250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c69f0_34) == 4692, "");
struct s_1405c6bf0_1 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6bf0_1) == 152, "");
struct s_1405c6bf0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6bf0_32) == 1624, "");
struct s_1405c6f00_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[221];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6f00_32) == 254, "");
struct s_1405c7010_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[180];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7010_0) == 528, "");
struct s_1405c7010_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7010_34) == 108, "");
struct s_1405c7120_32 {
    uint8_t _pad_0x0[2840];
    uint32_t f0xb18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7120_32) == 2844, "");
struct s_1405c7150_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7150_0) == 48, "");
struct s_1405c7150_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7150_32) == 96, "");
struct s_1405c7210_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7210_0) == 80, "");
struct s_1405c7210_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7210_32) == 32, "");
struct s_1405c7280_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7280_34) == 16, "");
struct s_1405c7280_35 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7280_35) == 96, "");
struct s_1405c7470_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7470_16) == 108, "");
struct s_1405c75c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[180];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[52];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[618];
    uint8_t f0x3c6_8;
    uint8_t _pad_0x3c7[1];
    uint8_t f0x3c8_8;
    uint8_t _pad_0x3c9[71];
    uint8_t f0x410_8;
    uint8_t f0x411_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c75c0_0) == 1042, "");
#define s_1405c7670_0 class_1463ca1c0
#define s_1405c6500_0 class_14651f590
#define s_1405c66d0_0 class_14651f590
#define s_1405c72d0_32 class_1465b2740
#define s_1405c74f0_0 class_1465b2740
#define s_1405c7460_0 class_146628a10

struct s_14050c730_0;
struct s_140321750_0;
struct s_140004b40_0;
#define s_1405c6500_0 class_14651f590
struct class_14651f590;
struct s_1405c6570_1;
struct s_1405c65c0_1;
struct s_1405c6570_1;
#define s_1405c66d0_0 class_14651f590
struct class_14651f590;
struct s_1405c66d0_1;
struct s_1402112f0_0;
struct s_1405c66d0_34;
struct s_1405c6bf0_1;
struct s_140321750_0;
struct s_140103a80_0;
struct s_1405c7010_0;
struct s_1405c7150_0;
struct s_140003730_35;
struct s_1400aee10_36;
struct s_1405c7210_0;
struct s_1405c7210_0;
struct s_140321750_0;
#define s_1405c7460_0 class_146628a10
struct class_146628a10;
struct s_1405c7470_16;
struct s_140321750_0;
#define s_1405c74f0_0 class_1465b2740
struct class_1465b2740;
struct s_1405c75c0_0;
#define s_1405c7670_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_140003c30_33;
struct s_140321750_0;
#define s_1408fb9c0_0 class_14651ad40
struct class_14651ad40;

extern const uint8_t g_146171078[];
extern uint64_t g_147c2a850;
extern uint32_t g_147c2a858;
extern uint32_t g_147c2a85c;
extern uint64_t g_147c2a860;
extern uint64_t g_147c2a870;
extern uint64_t g_147c2a878;
extern uint8_t g_147c2a880[];
extern uint32_t g_147c2a888;
extern uint8_t g_149e42162;
extern uint8_t g_149e42163;
extern uint8_t g_149e42167[];
extern uint8_t g_149e42168;
extern uint8_t g_149e42169;
extern uint8_t g_149e4216a;

int32_t sub_1405c6480(uint64_t a1);
uint64_t sub_1405c64c0(struct s_1405c64d0_0 *a1);
uint64_t sub_1405c64d0(struct s_1405c64d0_0 *a1);
void sub_1405c6500(struct s_1405c6500_0 *a1);
void sub_1405c6570(uint64_t a1, struct s_1405c6570_1 *a2);
int8_t sub_1405c65c0(uint64_t a1, struct s_1405c65c0_1 *a2);
void sub_1405c6640(uint64_t a1, struct s_1405c6640_1 *a2);
int8_t sub_1405c66d0(struct s_1405c66d0_0 *a1, struct s_1405c66d0_1 *a2);
int32_t sub_1405c6870(uint64_t a1);
int32_t sub_1405c69f0(struct s_1405c69f0_0 *a1);
int8_t sub_1405c6bb0(struct s_1405c6bb0_0 *a1);
int8_t sub_1405c6bf0(uint64_t a1, struct s_1405c6bf0_1 *a2);
int8_t sub_1405c6f00(uint32_t a1, void *a2);
int32_t sub_1405c6f40(struct s_1405c6f40_0 *a1);
int8_t sub_1405c6fb0(struct s_1405c6fb0_0 *a1);
int8_t sub_1405c7010(struct s_1405c7010_0 *a1);
int32_t sub_1405c70d0(struct s_14050c730_0 *a1, uint32_t a2);
int8_t sub_1405c7120(struct s_14050c810_0 *a1, uint32_t a2);
int8_t sub_1405c7150(struct s_1405c7150_0 *a1);
int8_t sub_1405c7190(struct s_1405c7190_0 *a1);
void sub_1405c71c0(struct s_1405c71c0_0 *a1, uint32_t a2);
float sub_1405c7210(struct s_1405c7210_0 *a1, uint32_t a2);
int8_t sub_1405c7280(struct s_1405c7280_0 *a1);
int32_t sub_1405c72d0(struct s_1405c72d0_0 *a1);
uint64_t sub_1405c7460(struct s_1405c7460_0 *a1);
struct s_1405c7470_16 *sub_1405c7470(void *a1, uint32_t a2);
int32_t sub_1405c74a0(struct s_1405c74a0_0 *a1, uint32_t a2);
int8_t sub_1405c74f0(struct s_1405c74f0_0 *a1);
void sub_1405c7540(uint32_t a1, uint32_t a2, void *a3);
int8_t sub_1405c75b0(uint32_t a1);
int8_t sub_1405c75c0(struct s_1405c75c0_0 *a1);
int32_t sub_1405c7670(struct s_1405c7670_0 *a1, struct s_1405c7670_1 *a2);
int8_t sub_1405c7800(uint32_t a1, uint8_t a2);
int8_t sub_1405c7820(struct s_1405c7820_0 *a1);
int32_t sub_1405c7870(struct s_1408fb9c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
