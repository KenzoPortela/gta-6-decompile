#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fd630_0 s_1403c2530_0
#define s_1451fd840_0 s_1403c2530_0
#define s_1451fd880_0 s_1403c2530_0
#define s_1451fd960_0 s_1403c2530_0
#define s_1451fd840_32 s_1407abf50_32
#define s_1451fdac0_0 s_144e24bf0_0
#define s_1451fdb20_3 s_1451fdb20_0

struct s_1451fd880_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fd880_32) == 52, "");
struct s_1451fd960_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fd960_32) == 140, "");
struct s_1451fdb20_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fdb20_0) == 36, "");
struct s_1451fdb20_1 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fdb20_1) == 28, "");

struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_144e24bf0_0;
struct s_1451fdb20_0;
struct s_1451fdb20_1;
struct s_1451fdb20_0;

extern const uint8_t g_14676e07c[];

void sub_1451fd630(struct s_1451fd630_0 *a1, uint32_t a2);
int8_t sub_1451fd840(struct s_1451fd840_0 *a1);
void sub_1451fd880(struct s_1451fd880_0 *a1, struct s_1451fdb20_0 *a2);
void sub_1451fd960(struct s_1451fd960_0 *a1, struct s_1451fdb20_0 *a2);
int32_t sub_1451fdac0(struct s_1451fdac0_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5);
uint128_t sub_1451fdb20(struct s_1451fdb20_0 *a1, struct s_1451fdb20_1 *a2, void *a3, struct s_1451fdb20_3 *a4);
float sub_1451fe010(int16_t a1, float a2);

#ifdef __cplusplus
}
#endif
