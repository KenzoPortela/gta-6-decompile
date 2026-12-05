#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140786650_0 s_1402c4000_33
#define s_140786650_32 s_140001550_32
#define s_140786650_33 s_140001550_33
#define s_140786d20_32 s_140101200_32
#define s_140786e50_32 s_1403e6210_35
#define s_1407871b0_32 s_14000bb80_34
#define s_1407871b0_33 s_140001830_35
#define s_1407871b0_34 s_14003aff0_32
#define s_1407871b0_35 s_1400044d0_32

struct s_140786650_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786650_1) == 60, "");

struct class_1462e6510;
struct s_1402c4000_33;
struct s_140786650_1;
#define s_145123910_0 class_1463e5de0
struct class_1463e5de0;

extern uint32_t g_1492e1b04;
extern uint32_t g_1492e1b08;

void sub_140786650(struct s_140786650_0 *a1, struct s_140786650_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_140786ca0(struct s_145123910_0 *a1);
void sub_140786ce0(struct s_145123910_0 *a1);
int8_t sub_140786d20(void *a1, uint32_t a2, uint64_t a3);
void *sub_140786e50(uint32_t a1);
float sub_140786ea0(struct class_1462e6510 *a1, void *a2, void *a3, uint128_t a4);
float sub_1407871b0(uint128_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
