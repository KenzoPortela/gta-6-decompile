#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f31c80_35 s_14006e6b0_0
#define s_140f31ae0_0 s_1403c2530_0
#define s_140f31c80_0 s_1403c2530_0
#define s_140f31f70_0 s_1403c2530_0
#define s_140f32160_0 s_1403c2530_0
#define s_140f31ae0_32 s_1407abf50_32
#define s_140f31c50_0 s_1407abf50_32
#define s_140f31c80_37 s_1407abf50_32
#define s_140f31f70_34 s_1407abf50_32
#define s_140f32160_37 s_1407abf50_32
#define s_140f31c80_38 s_140f31ae0_1
#define s_140f32160_35 s_140f31ae0_1
#define s_140f31ae0_33 s_140060340_1
#define s_140f31c80_1 s_14006aff0_33
#define s_140f31c80_32 s_140001550_32
#define s_140f31c80_33 s_140003a10_33
#define s_140f31c80_34 s_140003fc0_33
#define s_140f31c80_39 s_140003a10_33
#define s_140f31c80_40 s_140003a10_33
#define s_140f31f70_32 s_140001550_32
#define s_140f31f70_33 s_140001550_33
#define s_140f32160_1 s_14006aff0_33
#define s_140f32160_32 s_140001550_32
#define s_140f32160_33 s_140003a10_33
#define s_140f32160_34 s_140003fc0_33
#define s_140f32160_38 s_14018d010_32
#define s_140f32160_39 s_140003a10_33
#define s_140f32160_40 s_140003a10_33
#define s_140f32450_32 s_14007c710_32
#define s_140f324d0_32 s_140001550_32
#define s_140f324d0_33 s_140001550_33
#define s_140f32710_0 s_140f325d0_0
#define s_140f325d0_32 s_14007d080_36
#define s_140f32710_32 s_14007d080_36

struct s_140f31ae0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31ae0_1) == 28, "");
struct s_140f31c80_36 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31c80_36) == 64, "");
struct s_140f32160_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[142];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32160_36) == 148, "");
struct s_140f32490_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32490_0) == 58, "");
struct s_140f324d0_0 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f324d0_0) == 28, "");
struct s_140f325d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[2120];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f325d0_0) == 2168, "");

struct s_1403c2530_0;
struct s_140f31ae0_1;
struct s_1407abf50_32;
struct s_1403c2530_0;
struct s_14006aff0_33;
struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_14006aff0_33;
struct s_140f32490_0;
struct s_140f324d0_0;
struct s_140f325d0_0;
struct s_140f325d0_0;

extern const v256_t g_14615b8e0;
extern const v256_t g_14615ecc0;
extern uint8_t g_149e582d8;
extern uint32_t g_149e582dc;
extern uint32_t g_149e582e0;
extern uint32_t g_149e582e4;
extern uint32_t g_149e582e8;
extern v128_t g_149e58300;
extern uint32_t g_149e58310;

void sub_140f31ae0(struct s_140f31ae0_0 *a1, struct s_140f31ae0_1 *a2, uint32_t a3);
void *sub_140f31c50(struct s_140f31c50_0 *a1, void *a2);
int32_t sub_140f31c80(struct s_140f31c80_0 *a1, struct s_140f31c80_1 *a2);
void sub_140f31f70(struct s_140f31f70_0 *a1);
int32_t sub_140f32160(struct s_140f32160_0 *a1, struct s_140f32160_1 *a2);
void *sub_140f32450(int16_t a1);
uint128_t sub_140f32490(struct s_140f32490_0 *a1);
int8_t sub_140f324d0(struct s_140f324d0_0 *a1);
void *sub_140f325d0(struct s_140f325d0_0 *a1, uint32_t a2);
void *sub_140f32710(struct s_140f32710_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
