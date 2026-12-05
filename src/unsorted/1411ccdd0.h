#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cd1c0_34 s_140b381e0_32
#define s_1411ccf90_0 s_1411ccdd0_1
#define s_1411cd1c0_1 s_1411ccdd0_1
#define s_1411cd1c0_32 s_1411ccdd0_32
#define s_1411ccf90_32 s_14000b0e0_35
#define s_1411ccf90_33 s_1400f62e0_34
#define s_1411ccf90_34 s_14000b0e0_35
#define s_1411ccf90_35 s_1400f62e0_34
#define s_1411ccf90_36 s_14003bf10_33
#define s_1411ccf90_37 s_14003bf10_33
#define s_1411cd110_32 s_140036ff0_33
#define s_1411cd110_33 s_140004850_16
#define s_1411cd110_34 s_140196dd0_0
#define s_1411cd1c0_35 s_14001cf20_0

struct s_1411ccdd0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[8];
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[2];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint16_t f0x88_16;
            uint8_t _pad_0x8a[2];
            uint8_t f0x8c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[12];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccdd0_1) == 141, "");
struct s_1411ccdd0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[2];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccdd0_32) == 83, "");
struct s_1411cd1c0_33 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[12];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[115];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd1c0_33) == 256, "");
struct s_1411cd590_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd590_32) == 32, "");

struct s_1411ccdd0_1;
struct s_1411ccdd0_1;
struct s_1411ccdd0_1;

extern uint8_t g_147f0ded5;
extern uint32_t g_148001d20;
extern uint64_t g_148001d28;
extern uint64_t g_148001d30;
extern uint32_t g_14a1f22b4;
extern uint8_t g_14a1f22b8[];

void sub_1411ccdd0(void *a1, struct s_1411ccdd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_1411ccf60(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1411ccf90(struct s_1411ccf90_0 *a1, uint8_t a2);
uint64_t sub_1411cd110(uint32_t a1, int32_t a2);
void sub_1411cd1c0(void *a1, struct s_1411cd1c0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1411cd590(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
