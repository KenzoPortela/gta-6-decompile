#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#define s_1405ca730_2 s_1400016d0_33
#define s_1405ca320_32 s_140057960_0
#define s_1405ca320_33 s_140057960_0
#define s_1405ca320_34 s_140057960_0
#define s_1405ca320_35 s_140057960_0
#define s_1405ca320_36 s_140057960_0
#define s_1405ca320_37 s_140057960_0
#define s_1405ca320_38 s_140057960_0
#define s_1405ca320_39 s_140057960_0
#define s_1405ca410_0 s_14010a590_0
#define s_1405ca470_2 s_1403f92e0_32
#define s_1405ca470_32 s_140461c60_34
#define s_1405ca470_33 s_140189130_33
#define s_1405ca470_34 s_1405aa050_34
#define s_1405ca730_1 s_1400044d0_16
#define s_1405ca730_33 s_140189130_33
#define s_1405ca730_34 s_1400e0280_47
#define s_1405caa50_32 s_1400095a0_32
#define s_1405caa50_35 s_140066dc0_40
#define s_1405cabf0_32 s_1400dd220_37
#define s_1405cabf0_34 s_1402ee3f0_32
#define s_1405cabf0_35 s_14000bb80_34
#define s_1405cabf0_37 s_140003730_35
#define s_1405cabf0_38 s_1401fc5c0_126
#define s_1405cabf0_39 s_1400065c0_32
#define s_1405cabf0_41 s_140025f40_2

#define FD_SLOTS_class_1465b8340 FD_SLOTS_class_1465bdbe0
struct class_1465b8340_vtbl { FD_SLOTS_class_1465b8340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8340_vtbl) == 56, "");
#define FD_FIELDS_class_1465b8340 FD_FIELDS_class_1465bdbe0 \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8];
struct class_1465b8340 { union { struct class_1465b8340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8340 
#ifdef __cplusplus
struct class_1465b8340 * ctor(struct class_146645ea0 *a2); struct class_1465b8340 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8340) == 128, "");
struct s_1405ca320_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca320_0) == 192, "");
struct s_1405ca730_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca730_32) == 60, "");
struct s_1405caa50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caa50_0) == 48, "");
struct s_1405caa50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caa50_33) == 16, "");
struct s_1405caa50_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caa50_34) == 40, "");
struct s_1405cabf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cabf0_0) == 105, "");
struct s_1405cabf0_33 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cabf0_33) == 2328, "");
struct s_1405cabf0_36 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[88];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[12];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[544];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cabf0_36) == 688, "");
struct s_1405cabf0_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cabf0_40) == 32, "");
#define s_1405ca470_0 class_1465b8340
#define s_1405ca730_0 class_1465b8340

struct s_1405ca320_0;
struct s_14010a590_0;
#define s_1405ca470_0 class_1465b8340
struct class_1465b8340;
struct s_1403f92e0_32;
#define s_1405ca730_0 class_1465b8340
struct class_1465b8340;
struct s_1400044d0_16;
struct s_1400016d0_33;
struct s_1405caa50_0;
struct s_1405cabf0_0;

extern uint64_t g_149e38f58;
extern uint16_t g_149e38f60;
extern uint8_t g_14a02cf50[];
extern uint32_t g_14a02cf54;
extern uint32_t g_14a02cf58;

int8_t sub_1405ca2f0(void);
void sub_1405ca300(void);
void sub_1405ca320(struct s_1405ca320_0 *a1);
struct s_1405ca410_0 *sub_1405ca410(struct s_1405ca410_0 *a1);
void sub_1405ca470(struct s_1405ca470_0 *a1, void *a2, struct s_1405ca470_2 *a3, void *a4);
void sub_1405ca730(struct s_1405ca730_0 *a1, struct s_1405ca730_1 *a2, struct s_1405ca730_2 *a3, void *a4);
void sub_1405caa50(struct s_1405caa50_0 *a1, void *a2);
void sub_1405cabf0(struct s_1405cabf0_0 *a1);

#ifdef __cplusplus
}
#endif
