#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140691ce0_32 s_1400016d0_33
#define s_140691190_34 s_140691060_0
#define s_140691630_0 s_140691060_0
#define s_140691a00_0 s_140691060_0
#define s_140691190_36 s_140691060_32
#define s_140691630_32 s_140691060_32
#define s_140691a00_32 s_140691060_32
#define s_140691190_35 s_140001550_33
#define s_140691190_37 s_14002c4f0_0
#define s_140691190_38 s_1400019e0_34
#define s_1406915c0_32 s_140057970_32
#define s_140691930_1 s_14002c4f0_0
#define s_140691ab0_32 s_140001440_32
#define s_140691ce0_33 s_14002eb40_36
#define s_140691ce0_34 s_1401b0df0_42
#define s_140691ce0_35 s_140051d40_34
#define s_140691ce0_37 s_140014c20_0
#define s_140691ce0_38 s_140014c20_0
#define s_140691ce0_39 s_140242ce0_33
#define s_140691ce0_40 s_14003d350_38
#define s_140691ce0_41 s_140001440_34
#define s_140691fa0_33 s_140002320_36

struct s_140691190_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[103];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691190_0) == 160, "");
struct s_140691190_32 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691190_32) == 208, "");
struct s_140691190_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691190_33) == 16, "");
struct s_140691870_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691870_0) == 72, "");
struct s_140691870_32 {
    uint8_t _pad_0x0[906];
    uint8_t f0x38a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691870_32) == 907, "");
struct s_140691a00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691a00_33) == 32, "");
struct s_140691a00_34 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691a00_34) == 328, "");
struct s_140691a00_35 {
    uint8_t _pad_0x0[6140];
    uint32_t f0x17fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691a00_35) == 6144, "");
struct s_140691ab0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691ab0_0) == 36, "");
struct s_140691ce0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691ce0_0) == 53, "");
struct s_140691ce0_36 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[60];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[352];
    uint64_t f0x238_64;
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691ce0_36) == 577, "");
struct s_140691fa0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691fa0_32) == 125, "");

struct s_140691190_0;
struct s_140691060_0;
struct s_140691870_0;
struct s_14002c4f0_0;
struct s_140691060_0;
struct s_140691ab0_0;
struct s_140691ce0_0;

extern uint64_t g_149e2d4d8;
extern uint16_t g_149e2d4e0;
extern uint64_t g_149e482a8;
extern uint64_t g_149e48a30;
extern uint64_t g_149e48a48;
extern uint64_t g_149e48a50;
extern uint64_t g_149e494a0;
extern uint32_t g_149e494c0;
extern uint8_t g_149e494c4[];
extern uint32_t g_149e494c8;
extern uint32_t g_149e494cc;
extern uint32_t g_149e494d0;
extern uint8_t g_14ab83a0d;
extern uint8_t g_14ab83a0e;

void sub_140691190(struct s_140691190_0 *a1, void *a2);
uint64_t sub_1406915b0(uint32_t a1);
uint64_t sub_1406915c0(uint32_t a1);
int8_t sub_140691630(struct s_140691630_0 *a1);
int8_t sub_1406916a0(float a1);
int8_t sub_1406916b0(uint64_t a1, uint32_t a2);
uint128_t sub_140691710(void *a1, void *a2, void *a3);
void sub_140691770(uint64_t a1, void *a2, uint32_t a3);
void sub_140691870(struct s_140691870_0 *a1);
uint128_t sub_140691930(uint64_t a1, struct s_140691930_1 *a2);
uint64_t sub_140691a00(struct s_140691a00_0 *a1, uint32_t a2);
void sub_140691ab0(struct s_140691ab0_0 *a1);
void sub_140691ce0(struct s_140691ce0_0 *a1);
int8_t sub_140691fa0(void *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
