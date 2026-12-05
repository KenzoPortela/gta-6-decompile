#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14097ce50_0 s_1400f1680_0
#define s_14097c1c0_0 s_1401afbd0_36
#define s_14097c940_0 s_1401afbd0_36
#define s_14097cc80_1 s_1401afbd0_36
#define s_14097c470_0 s_14042cc40_0
#define s_14097c6b0_0 s_1406fbe30_0
#define s_14097c0d0_32 s_14036a5e0_0
#define s_14097c1c0_33 s_1401180c0_34
#define s_14097c1c0_34 s_1402cd640_33
#define s_14097c1c0_35 s_140143bb0_42
#define s_14097c340_32 s_1403d4210_34
#define s_14097c6b0_32 s_140004ce0_1
#define s_14097c6b0_33 s_1406fbe30_32
#define s_14097c770_32 s_14012ac20_32
#define s_14097c940_32 s_140049ac0_43
#define s_14097ca30_1 s_140001440_32
#define s_14097ca30_34 s_1400d0d50_35
#define s_14097cc80_32 s_14052f8c0_33

struct s_14097c1c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c1c0_32) == 16, "");
struct s_14097c500_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[76];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c500_32) == 168, "");
struct s_14097c570_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c570_32) == 296, "");
struct s_14097ca30_0 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ca30_0) == 88, "");
struct s_14097ca30_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ca30_32) == 2288, "");
struct s_14097ca30_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ca30_33) == 2352, "");
struct s_14097ce50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[156];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ce50_32) == 168, "");
#define s_14097c000_0 class_14619ce68
#define s_14097c340_0 class_14619ce68
#define s_14097c3b0_0 class_14619ce68
#define s_14097c4a0_0 class_14619ce68
#define s_14097c570_0 class_14619ce68
#define s_14097c600_0 class_14619ce68
#define s_14097c770_0 class_14619ce68
#define s_14097c850_0 class_14619ce68

struct class_14619ce68;
struct s_1401afbd0_36;
struct s_1406fbe30_0;
struct s_1401afbd0_36;
struct s_14097ca30_0;
struct s_140001440_32;
struct s_1401afbd0_36;
struct s_1400f1680_0;

extern uint32_t g_1474f7408;
extern uint32_t g_1474f740c;
extern uint32_t g_14ab7b0f0;
extern uint8_t g_14ab7b0f4;
extern uint8_t g_14ab7b151[];

void sub_14097c0a0(void *a1);
void sub_14097c0d0(void *a1, uint16_t a2);
void sub_14097c110(uint128_t a1);
int32_t sub_14097c150(uint32_t a1);
uint128_t sub_14097c170(uint32_t a1, uint128_t a2, float a3);
uint64_t sub_14097c1c0(struct s_14097c1c0_0 *a1);
void sub_14097c500(void *a1, int32_t a2);
uint64_t sub_14097c6b0(struct s_14097c6b0_0 *a1, uint8_t a2);
uint64_t sub_14097c940(struct s_14097c940_0 *a1);
uint128_t sub_14097ca30(struct s_14097ca30_0 *a1, struct s_14097ca30_1 *a2);
uint128_t sub_14097cc60(void *a1);
void *sub_14097ce50(struct s_14097ce50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
