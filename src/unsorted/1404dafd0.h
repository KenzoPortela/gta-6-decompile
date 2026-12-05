#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dafd0_32 s_140006c10_32
#define s_1404dafd0_33 s_140221a80_32
#define s_1404db220_33 s_140014c20_0
#define s_1404db220_35 s_1401a2ec0_34
#define s_1404db220_38 s_140096f50_41
#define s_1404db220_39 s_140051d40_34
#define s_1404db220_42 s_14003d080_35
#define s_1404db220_45 s_140086070_32
#define s_1404db220_46 s_14025b9a0_37
#define s_1404dc2e0_32 s_14003dfb0_32
#define s_1404dc310_0 s_140005a50_0
#define s_144f1d350_0 s_140031a00_35

struct s_1404db0b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[5376];
            uint32_t f0x153c_32;
            uint8_t _pad_0x1540[5376];
            uint32_t f0x2a40_32;
            uint8_t _pad_0x2a44[5376];
            uint32_t f0x3f44_32;
            uint8_t _pad_0x3f48[40];
            uint8_t f0x3f70_8;
            uint8_t _pad_0x3f71[31];
            union { uint32_t f0x3f90_32; float f0x3f90_f32; };
            uint8_t _pad_0x3f94[12];
            uint32_t f0x3fa0_32;
            uint32_t f0x3fa4_32;
            uint32_t f0x3fa8_32;
            uint8_t _pad_0x3fac[4];
            uint64_t f0x3fb0_64;
            uint64_t f0x3fb8_64;
            uint8_t _pad_0x3fc0[8192];
            uint32_t f0x5fc0_32;
            uint32_t f0x5fc4_32;
            uint32_t f0x5fc8_32;
            uint8_t _pad_0x5fcc[4];
            uint64_t f0x5fd0_64;
            uint64_t f0x5fd8_64;
            uint8_t _pad_0x5fe0[8288];
            union { uint32_t f0x8040_32; float f0x8040_f32; };
            union { uint32_t f0x8044_32; float f0x8044_f32; };
            union { uint32_t f0x8048_32; float f0x8048_f32; };
            union { uint32_t f0x804c_32; float f0x804c_f32; };
            uint8_t _pad_0x8050[4];
            union { uint32_t f0x8054_32; float f0x8054_f32; };
            union { uint32_t f0x8058_32; float f0x8058_f32; };
            uint8_t _pad_0x805c[12];
            uint64_t f0x8068_64;
            uint8_t _pad_0x8070[8];
            uint32_t f0x8078_32;
            uint32_t f0x807c_32;
            uint32_t f0x8080_32;
            union { uint32_t f0x8084_32; float f0x8084_f32; };
            uint8_t _pad_0x8088[12];
            union { uint32_t f0x8094_32; float f0x8094_f32; };
            uint8_t _pad_0x8098[24];
            union { uint32_t f0x80b0_32; float f0x80b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db0b0_0) == 32948, "");
struct s_1404db220_32 {
    uint8_t _pad_0x0[67200];
    uint32_t f0x10680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_32) == 67204, "");
struct s_1404db220_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[980];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_34) == 1021, "");
struct s_1404db220_36 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_36) == 208, "");
struct s_1404db220_37 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[612];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_37) == 1021, "");
struct s_1404db220_40 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_40) == 72, "");
struct s_1404db220_41 {
    uint8_t _pad_0x0[228];
    uint16_t f0xe4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_41) == 230, "");
struct s_1404db220_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_43) == 136, "");
struct s_1404db220_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db220_44) == 48, "");
struct s_1404dc3f0_0 {
    uint8_t _pad_0x0[159];
    uint8_t f0x9f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc3f0_0) == 160, "");

struct class_1463ddc10;
struct s_1404db0b0_0;
struct s_140005a50_0;
struct s_1404dc3f0_0;
struct s_140031a00_35;

extern uint8_t g_146b4d750;
extern uint8_t g_147531dc8[];
extern uint8_t g_1475328b8[];
extern uint8_t g_148554a75[];
extern uint8_t g_148554a77[];
extern uint8_t g_148554a79[];
extern uint8_t g_148554be0[];
extern uint8_t g_148554d44[];
extern uint8_t g_148554ea8[];
extern uint8_t g_14855500c[];
extern uint8_t g_148555170[];
extern uint8_t g_1485552d4[];
extern uint8_t g_148555438[];
extern uint8_t g_14855559c[];
extern uint8_t g_148555700[];
extern uint8_t g_148555864[];
extern uint8_t g_1485559c8[];
extern uint8_t g_148555b2c[];
extern uint8_t g_148555c90[];
extern uint8_t g_148555df4[];
extern uint8_t g_148555f58[];
extern uint8_t g_1485560bc[];
extern uint8_t g_148557700[];
extern uint8_t g_148557860[];
extern uint8_t g_1485579d0[];
extern uint8_t g_148557c90[];
extern uint8_t g_148557f50[];
extern uint8_t g_148d59c60[];
extern uint8_t g_148d59c70[];

void sub_1404db0b0(struct s_1404db0b0_0 *a1, void *a2, void *a3, float a4);
void sub_1404db220(void);
int8_t sub_1404dc2e0(uint32_t a1);
int8_t sub_1404dc310(struct s_1404dc310_0 *a1, struct s_144f1d350_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_1404dc3f0(struct s_1404dc3f0_0 *a1);

#ifdef __cplusplus
}
#endif
