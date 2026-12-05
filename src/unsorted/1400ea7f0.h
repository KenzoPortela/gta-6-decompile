#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400ea7f0_2 s_140014c20_0
#define s_1400ea7f0_32 s_140003ab0_36
#define s_1400eb310_0 s_1400ea7f0_33
#define s_1400eb3c0_0 s_1400ea7f0_33
#define s_1400eb490_0 s_1400ea7f0_33
#define s_1400eb5c0_1 s_1400ea7f0_33
#define s_1400eb310_32 s_1400ea7f0_34
#define s_1400eb3c0_32 s_1400ea7f0_34
#define s_1400eb490_32 s_1400ea7f0_34
#define s_1400eb5c0_32 s_1400ea7f0_34
#define s_1400eb310_33 s_1400ea7f0_35
#define s_1400eb3c0_33 s_1400ea7f0_35
#define s_1400eb490_33 s_1400ea7f0_35
#define s_1400eb5c0_33 s_1400ea7f0_35
#define s_1400ea7f0_39 s_14001cf20_0
#define s_1400ea7f0_40 s_140014c20_0
#define s_1400ea7f0_52 s_1400ea7f0_51
#define s_144f6aa10_0 s_1400ea7f0_33

struct s_1400ea7f0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_1) == 56, "");
struct s_1400ea7f0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_33) == 64, "");
struct s_1400ea7f0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[128];
    uint32_t f0xd10_32;
    uint16_t f0xd14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_34) == 3350, "");
struct s_1400ea7f0_35 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[75];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_35) == 88, "");
struct s_1400ea7f0_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_36) == 64, "");
struct s_1400ea7f0_37 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_37) == 76, "");
struct s_1400ea7f0_38 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_38) == 64, "");
struct s_1400ea7f0_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_41) == 136, "");
struct s_1400ea7f0_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8444];
    uint32_t f0x2110_32;
    uint8_t _pad_0x2114[4];
    uint64_t f0x2118_64;
    uint32_t f0x2120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_42) == 8484, "");
struct s_1400ea7f0_43 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_43) == 20, "");
struct s_1400ea7f0_44 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[204];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_44) == 224, "");
struct s_1400ea7f0_45 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_45) == 224, "");
struct s_1400ea7f0_46 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_46) == 220, "");
struct s_1400ea7f0_47 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[92];
    union { uint32_t f0x134_32; float f0x134_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_47) == 312, "");
struct s_1400ea7f0_48 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[260];
    union { uint32_t f0x134_32; float f0x134_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_48) == 312, "");
struct s_1400ea7f0_49 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_49) == 48, "");
struct s_1400ea7f0_50 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[284];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_50) == 320, "");
struct s_1400ea7f0_51 {
    uint8_t _pad_0x0[312];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[3];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea7f0_51) == 324, "");
struct s_1400eb5c0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eb5c0_0) == 100, "");

struct class_1463008d0;
struct s_1400ea7f0_1;
struct s_140014c20_0;
struct s_1400ea7f0_33;
struct s_1400ea7f0_33;
struct s_1400ea7f0_33;
struct s_1400eb5c0_0;
struct s_1400ea7f0_33;
struct s_1400ea7f0_33;

extern uint8_t g_147b9a410[];
extern uint8_t g_147b9a411[];
extern uint8_t g_147b9a412[];
extern uint8_t g_147b9a413[];
extern uint8_t g_147b9a414[];
extern uint8_t g_147b9a415[];
extern uint8_t g_147b9a416[];
extern uint8_t g_147b9a441;
extern uint8_t g_147b9a443;
extern uint8_t g_147b9a444;
extern uint8_t g_147b9a445;
extern uint8_t g_147b9a446;
extern uint8_t g_147b9a447;
extern uint8_t g_147b9a448;
extern uint8_t g_147b9a449;
extern uint8_t g_147b9a44a;
extern uint8_t g_147b9a44b;
extern uint8_t g_147b9a44c;
extern uint8_t g_147b9a44d;
extern uint8_t g_147b9a44f;
extern uint8_t g_147b9a450;
extern uint8_t g_147b9a451;
extern uint8_t g_147b9a452;

int8_t sub_1400eb2d0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_1400eb310(struct s_1400eb310_0 *a1);
int8_t sub_1400eb3c0(struct s_1400eb3c0_0 *a1, void *a2);
float sub_1400eb490(struct s_1400eb490_0 *a1);
int8_t sub_1400eb5a0(struct s_144f6aa10_0 *a1);
int32_t sub_1400eb5c0(struct s_1400eb5c0_0 *a1, struct s_1400eb5c0_1 *a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
