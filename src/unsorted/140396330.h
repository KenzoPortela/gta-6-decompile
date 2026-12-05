#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140396510_0 s_1400016d0_33
#define s_140396900_0 s_1400016d0_33
#define s_140396330_32 s_140001550_32
#define s_140396510_34 s_1400019e0_34
#define s_140396510_35 s_1400f3720_51
#define s_140396890_32 s_140057970_32
#define s_140396900_2 s_140396510_2
#define s_140396900_32 s_14006e6b0_32
#define s_140396900_34 s_140396510_33
#define s_140396900_35 s_1400f3720_51
#define s_140396900_36 s_1400019e0_34
#define s_140396c90_32 s_140057970_32
#define s_140396d00_0 s_14034c5a0_0

struct s_140396330_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396330_0) == 24, "");
struct s_140396330_33 {
    uint8_t _pad_0x0[2145];
    uint8_t f0x861_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396330_33) == 2146, "");
struct s_140396510_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396510_2) == 70, "");
struct s_140396510_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396510_32) == 33, "");
struct s_140396510_33 {
    uint8_t _pad_0x0[1933];
    uint8_t f0x78d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396510_33) == 1934, "");
struct s_140396900_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396900_33) == 37, "");

struct s_140396330_0;
struct s_1400016d0_33;
struct s_140396510_2;
struct s_1400016d0_33;
struct s_140396510_2;
struct s_14034c5a0_0;

extern uint8_t g_147bbcc58[];
extern uint32_t g_147bbcc5c;
extern uint64_t g_147bbcc60;
extern uint8_t g_147bbcc80[];
extern uint8_t g_147bbcc88[];
extern uint32_t g_147bbcc94;
extern uint32_t g_147bbcc98;
extern uint64_t g_149e2d370;
extern uint16_t g_149e2d378;
extern uint64_t g_149e2d430;
extern uint16_t g_149e2d438;
extern uint8_t g_14ab46358[];

uint64_t sub_140396330(struct s_140396330_0 *a1);
int8_t sub_140396510(struct s_140396510_0 *a1, uint32_t a2, struct s_140396510_2 *a3, uint128_t a4);
uint64_t sub_140396880(uint32_t a1);
uint64_t sub_140396890(uint32_t a1);
int32_t sub_140396900(struct s_140396900_0 *a1, uint32_t a2, struct s_140396900_2 *a3, uint128_t a4);
uint64_t sub_140396c80(uint32_t a1);
uint64_t sub_140396c90(uint32_t a1);
uint128_t sub_140396d00(struct s_140396d00_0 *a1);

#ifdef __cplusplus
}
#endif
