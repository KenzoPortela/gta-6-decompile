#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a82e20_0 s_1400016d0_33
#define s_140a82e50_0 s_1400016d0_33
#define s_140a83150_1 s_1400016d0_33
#define s_140a83c00_0 s_1400016d0_33
#define s_140a82e50_32 s_140049600_0
#define s_140a83b70_33 s_1402b2330_0
#define s_140a83150_0 s_1402c25d0_32
#define s_140a82e50_33 s_1400778c0_32
#define s_140a82f90_33 s_1402ca950_32
#define s_140a82f90_34 s_140001550_33
#define s_140a82f90_35 s_140007210_32
#define s_140a83020_32 s_140004220_32
#define s_140a83150_32 s_140003c30_33
#define s_140a83150_33 s_140003c30_33
#define s_140a83150_34 s_14004a9e0_33
#define s_140a83150_35 s_140001550_33
#define s_140a83150_38 s_140141810_42
#define s_140a83150_40 s_140253370_40
#define s_140a83150_42 s_1401f6780_52
#define s_140a83150_43 s_140003ab0_36
#define s_140a83150_44 s_1401f6780_52
#define s_140a83150_45 s_140007210_32
#define s_140a83150_46 s_140051d40_34
#define s_140a83150_47 s_140003ab0_36
#define s_140a83150_48 s_140001440_32
#define s_140a83150_49 s_1400c0460_34
#define s_140a83150_50 s_1404e1ec0_0
#define s_140a83930_32 s_140007210_32
#define s_140a83930_33 s_140004220_32
#define s_140a83a40_32 s_1402c8430_33
#define s_140a83a40_33 s_140001440_32
#define s_140a83a40_34 s_140001440_34
#define s_140a83a40_35 s_140001440_34
#define s_140a83c00_32 s_140001440_32
#define s_140a83c00_33 s_14004a890_33

struct s_140a82f90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a82f90_32) == 24, "");
struct s_140a83150_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83150_37) == 251, "");
struct s_140a83150_39 {
    uint8_t _pad_0x0[1116];
    union { uint32_t f0x45c_32; float f0x45c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83150_39) == 1120, "");
struct s_140a83150_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83150_41) == 24, "");
struct s_140a83930_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83930_0) == 24, "");
struct s_140a83a40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83a40_0) == 88, "");
struct s_140a83b70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83b70_32) == 32, "");
#define s_140a83150_36 class_146545940

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402c25d0_32;
struct s_1400016d0_33;
struct s_140a83930_0;
struct s_140a83a40_0;
struct s_1400016d0_33;

extern uint64_t g_149e48310;
extern uint64_t g_149e48318;
extern uint64_t g_149e48320;
extern uint64_t g_149e48328;

uint64_t sub_140a82e00(uint64_t a1);
struct s_140a83a40_0 *sub_140a82e20(struct s_140a82e20_0 *a1);
void sub_140a82e50(struct s_140a82e50_0 *a1);
int8_t sub_140a82f90(uint32_t a1);
int8_t sub_140a83020(uint64_t a1, uint32_t a2);
void sub_140a83150(struct s_140a83150_0 *a1, struct s_140a83150_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6);
float sub_140a83930(struct s_140a83930_0 *a1, uint32_t a2);
uint64_t sub_140a83a40(struct s_140a83a40_0 *a1);
int32_t sub_140a83b70(uint64_t a1, uint32_t a2, uint32_t a3);
int32_t sub_140a83c00(struct s_140a83c00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
