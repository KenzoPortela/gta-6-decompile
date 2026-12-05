#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb8c20_1 s_1400016d0_33
#define s_140fb9450_3 s_1400016d0_33
#define s_140fb9530_0 s_1400016d0_33
#define s_140fb97e0_2 s_1400016d0_33
#define s_140fb8c20_32 s_140001440_34
#define s_140fb8c20_33 s_140001440_34
#define s_140fb8c20_34 s_140068730_33
#define s_140fb8c20_35 s_140001440_32
#define s_140fb8c20_36 s_1405b87a0_42
#define s_140fb8c20_37 s_1405b87a0_42
#define s_140fb8c20_38 s_1406cd4e0_39
#define s_140fb8c20_39 s_140001440_32
#define s_140fb8c20_40 s_140004330_32
#define s_140fb8c20_41 s_140001440_34
#define s_140fb9400_32 s_140001440_34
#define s_140fb9450_32 s_140001440_34
#define s_140fb97e0_32 s_140001440_32
#define s_140fb97e0_33 s_140001440_34
#define s_140fb9a10_32 s_14000a6e0_32
#define s_14100faa0_0 s_1400519f0_0

struct s_140fb9530_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9530_32) == 4280, "");
struct s_140fb9530_33 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2712];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[1640];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[1];
    uint8_t f0x15f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9530_33) == 5619, "");
struct s_140fb9a10_33 {
    uint8_t _pad_0x0[5492];
    union { uint32_t f0x1574_32; float f0x1574_f32; };
    union { uint32_t f0x1578_32; float f0x1578_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9a10_33) == 5500, "");
#define s_140fb95f0_0 class_1462a8ca0
#define s_140fb96d0_0 class_1462a8ca0
#define s_140fb97e0_0 class_1462a8ca0

struct class_1462a8ca0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140fb95f0_0 class_1462a8ca0
struct class_1462a8ca0;
#define s_140fb96d0_0 class_1462a8ca0
struct class_1462a8ca0;
#define s_140fb97e0_0 class_1462a8ca0
struct class_1462a8ca0;
struct s_1400016d0_33;
struct s_1400519f0_0;

extern uint64_t g_14a9b3f98;
extern uint64_t g_14a9b3fa0;
extern uint8_t g_14a9b3fa8[];
extern uint64_t g_14a9b3fb0;
extern uint64_t g_14a9b3fb8;
extern uint32_t g_14a9b3fc0;
extern uint32_t g_14a9b3fc4;
extern uint32_t g_14a9b3fcc;
extern uint8_t g_14a9b3fd0[];
extern uint32_t g_14a9b3fd4;

void *sub_140fb9400(uint32_t a1, uint8_t a2);
void sub_140fb9450(uint32_t a1, void *a2, void *a3, struct s_140fb9450_3 *a4);
int32_t sub_140fb9530(struct s_140fb9530_0 *a1, struct s_14100faa0_0 *a2, void *a3);
int8_t sub_140fb95f0(struct s_140fb95f0_0 *a1, struct s_140fb97e0_2 *a2, void *a3, float a4);
int8_t sub_140fb96d0(struct s_140fb96d0_0 *a1, void *a2, void *a3, void *a4);
void sub_140fb97e0(struct s_140fb97e0_0 *a1, void *a2, struct s_140fb97e0_2 *a3, uint8_t a4);
uint128_t sub_140fb9a10(uint32_t a1, uint128_t a2, uint8_t a3, uint8_t a4);
uint128_t sub_140fb9b10(float a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
