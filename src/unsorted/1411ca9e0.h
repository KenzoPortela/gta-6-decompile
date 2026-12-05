#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ca9e0_32 s_14022c350_32
#define s_1411caae0_0 s_14022c350_32
#define s_1411cac60_0 s_14022c350_32
#define s_1411cace0_0 s_14022c350_32
#define s_1411cadb0_35 s_14022c350_32
#define s_1411cae40_0 s_14022c350_32
#define s_1411cae40_1 s_14022c350_32
#define s_1411cae50_0 s_14022c350_32
#define s_1411cae80_0 s_14022c350_32
#define s_1411cae80_32 s_140495c30_32
#define s_1411cace0_32 s_140495de0_33
#define s_1411caae0_32 s_14057d3a0_41
#define s_1411cab70_33 s_14006e3c0_1
#define s_1411cadb0_33 s_140088f00_0
#define s_1411cadb0_34 s_140088f00_0
#define s_1411caf60_0 s_1405f31e0_0
#define s_1411caf90_32 s_140450750_33

struct s_1411ca9e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca9e0_0) == 72, "");
struct s_1411caa90_32 {
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411caa90_32) == 316, "");
struct s_1411cab70_32 {
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cab70_32) == 316, "");
struct s_1411cac30_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cac30_32) == 272, "");
struct s_1411cad40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cad40_0) == 184, "");
struct s_1411cadb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cadb0_32) == 272, "");

struct s_1411ca9e0_0;
struct s_14022c350_32;
struct s_14022c350_32;
struct s_14022c350_32;
struct s_1411cad40_0;
struct s_14022c350_32;
struct s_14022c350_32;
struct s_14022c350_32;
struct s_14022c350_32;
struct s_1405f31e0_0;

extern uint8_t g_147b984a0[];
extern uint64_t g_147b984a8;
extern uint8_t g_14ab76160[];
extern uint64_t g_14ab76488;
extern uint8_t g_14ab76490[];
extern uint64_t g_14ab765b8;

void sub_1411ca9e0(struct s_1411ca9e0_0 *a1);
void sub_1411caa90(uint32_t a1, void *a2);
void sub_1411caae0(struct s_1411caae0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4);
void *sub_1411cab70(void *a1, uint32_t a2);
int32_t sub_1411cac30(void);
struct s_1411cac60_0 *sub_1411cac60(struct s_1411cac60_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5);
void sub_1411cace0(struct s_1411cace0_0 *a1);
void sub_1411cad20(uint32_t a1, void *a2);
int32_t sub_1411cad40(struct s_1411cad40_0 *a1);
uint64_t sub_1411cadb0(void *a1);
void sub_1411cae40(struct s_1411cae40_0 *a1, struct s_1411cae40_1 *a2);
void sub_1411cae50(struct s_1411cae50_0 *a1, struct s_1411cae50_0 *a2);
void sub_1411cae80(struct s_1411cae80_0 *a1);
void sub_1411caf50(uint32_t a1);
void sub_1411caf60(struct s_1411caf60_0 *a1, uint32_t a2);
void sub_1411caf90(int32_t a1, uint128_t a2);
void sub_1411cb020(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
