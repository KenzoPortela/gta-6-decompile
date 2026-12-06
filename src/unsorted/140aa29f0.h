#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa3bf0_32 s_140004430_0
#define s_140aa3bf0_1 s_140032520_39
#define s_140aa2a00_0 s_14005a470_0
#define s_140aa2d40_0 s_14005a470_0
#define s_140aa30d0_0 s_14005a470_0
#define s_140aa3310_0 s_14005a470_0
#define s_140aa3660_0 s_14005a470_0
#define s_140aa3820_0 s_14005a470_0
#define s_140aa3c40_0 s_14005a470_0
#define s_140aa3e90_0 s_14005a470_0
#define s_140aa2a00_32 s_14088cec0_36
#define s_140aa2af0_32 s_14005a760_32
#define s_140aa2d40_32 s_14005a760_32
#define s_140aa2d40_33 s_14005a760_32
#define s_140aa3020_32 s_14005a760_32
#define s_140aa30d0_32 s_14002eb40_36
#define s_140aa3310_32 s_140aa30d0_32
#define s_140aa30d0_33 s_14005a760_32
#define s_140aa3300_0 s_140001140_32
#define s_140aa3310_33 s_14005a760_32
#define s_140aa3310_34 s_14005a760_32
#define s_140aa3310_35 s_14005a760_32
#define s_140aa3660_32 s_14005a760_32
#define s_140aa3660_33 s_14005a760_32
#define s_140aa3820_32 s_14005a760_32
#define s_140aa3bf0_0 s_140051e80_0
#define s_140aa3bf0_2 s_140037f30_1
#define s_140aa3c40_33 s_140014c60_34
#define s_140aa3c40_34 s_14005a760_32
#define s_140aa3c40_36 s_140014c60_34
#define s_140aa3e90_32 s_14002eb40_36
#define s_140aa3e90_33 s_14005a760_32
#define s_140aa3e90_34 s_14005a760_32
#define s_140aa3e90_35 s_14005a760_32
#define s_140aa4c10_0 s_140049ac0_43
#define s_144e96590_1 s_140121c70_1

struct s_140aa2af0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[45396];
    uint64_t f0xb190_64;
    uint64_t f0xb198_64;
    uint8_t _pad_0xb1a0[131072];
    uint64_t f0x2b1a0_64;
    uint64_t f0x2b1a8_64;
    uint8_t _pad_0x2b1b0[8328];
    uint64_t f0x2d238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2af0_0) == 184896, "");
struct s_140aa2cc0_0 {
    uint8_t _pad_0x0[184780];
    uint64_t f0x2d1cc_64;
    uint64_t f0x2d1d4_64;
    uint8_t _pad_0x2d1dc[136];
    uint64_t f0x2d264_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2cc0_0) == 184940, "");
struct s_140aa3c40_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3c40_32) == 48, "");
struct s_140aa3c40_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3c40_35) == 48, "");
struct s_140aa4300_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[131152];
    uint32_t f0x20068_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4300_0) == 131180, "");
struct s_140aa4300_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint64_t f0x2c_64;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[12];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[20];
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4300_32) == 113, "");

struct s_14005a470_0;
struct s_140aa2af0_0;
struct s_140aa2cc0_0;
struct s_14005a470_0;
struct s_14005a470_0;
struct s_140001140_32;
struct s_14005a470_0;
struct s_14005a470_0;
struct s_14005a470_0;
struct s_140051e80_0;
struct s_140032520_39;
struct s_140037f30_1;
struct s_14005a470_0;
struct s_14005a470_0;
struct s_140aa4300_0;
struct s_140049ac0_43;
struct s_140121c70_1;

extern uint8_t g_147c821c0[];
extern uint16_t g_147c821c6;
extern uint16_t g_147c821c8;
extern uint16_t g_147c821ca;
extern uint16_t g_147c821d8;
extern uint16_t g_147c821da;
extern uint16_t g_147c821dc;
extern uint16_t g_147c821de;
extern uint16_t g_147c821e2;
extern uint16_t g_147c821e4;
extern uint16_t g_147c821ea;
extern uint16_t g_147c821f6;
extern uint16_t g_147c82204;
extern uint16_t g_147c82208;
extern uint16_t g_147c82220;
extern uint16_t g_147c82232;
extern uint16_t g_147c82234;
extern uint32_t g_147c82270;
extern uint16_t g_147c82274;
extern uint32_t g_147ec81ec;
extern uint8_t g_14a9f1304[];

void sub_140aa29f0(struct s_140aa2a00_0 *a1, void *a2);
void sub_140aa2a00(struct s_140aa2a00_0 *a1, void *a2);
void sub_140aa2ae0(struct s_140aa4300_0 *a1);
void sub_140aa2af0(struct s_140aa2af0_0 *a1, void *a2);
void sub_140aa2cc0(struct s_140aa2cc0_0 *a1, void *a2);
void sub_140aa2d40(struct s_140aa2d40_0 *a1, void *a2, uint8_t a3, void *a4);
void sub_140aa3020(void *a1, void *a2, uint64_t a3);
void sub_140aa30d0(struct s_140aa30d0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_140aa3300(struct s_140aa3300_0 *a1, struct s_144e96590_1 *a2, uint32_t a3, uint32_t a4);
void sub_140aa3310(struct s_140aa3310_0 *a1, void *a2, uint64_t a3);
void sub_140aa3660(struct s_140aa3660_0 *a1, void *a2, uint64_t a3);
void sub_140aa3820(struct s_140aa3820_0 *a1, void *a2);
void sub_140aa3bf0(struct s_140aa3bf0_0 *a1, struct s_140aa3bf0_1 *a2, struct s_140aa3bf0_2 *a3);
void sub_140aa3c40(struct s_140aa3c40_0 *a1, void *a2, uint64_t a3);
void sub_140aa3e90(struct s_140aa3e90_0 *a1, void *a2);
void sub_140aa4300(struct s_140aa4300_0 *a1);
void sub_140aa4c10(struct s_140aa4c10_0 *a1);
int32_t sub_140aa4c90(void);

#ifdef __cplusplus
}
#endif
