#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451b8fb0_35 s_140030e40_0
#define s_1451b8e00_32 s_1408e94d0_0
#define s_1451b8e40_33 s_1451b8e40_16
#define s_1451b8fb0_33 s_1432326b0_36
#define s_1451b8fb0_34 s_140003340_34
#define s_1451b9280_32 s_1406bd740_0
#define s_1451b92a0_0 s_141246d40_0
#define s_1451b9c20_0 s_1451b9420_33
#define s_1451b9420_35 s_140006000_32
#define s_1451b9420_36 s_140003340_34
#define s_1451b9bf0_0 s_140001550_33

struct s_1451b8e40_16 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[4552];
    uint32_t f0x1340_32;
    union { uint32_t f0x1344_32; float f0x1344_f32; };
    uint8_t _pad_0x1348[536];
    uint32_t f0x1560_32;
    uint32_t f0x1564_32;
    uint64_t f0x1568_64;
    uint64_t f0x1570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b8e40_16) == 5496, "");
struct s_1451b92c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4896];
    uint32_t f0x1330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b92c0_0) == 4916, "");
struct s_1451b93a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4900];
    union { uint32_t f0x1334_32; float f0x1334_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b93a0_0) == 4920, "");
struct s_1451b9420_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4896];
    union { uint32_t f0x1330_32; float f0x1330_f32; };
    uint8_t _pad_0x1334[4];
    union { uint32_t f0x1338_32; float f0x1338_f32; };
    uint8_t _pad_0x133c[3240];
    uint32_t f0x1fe4_32;
    uint64_t f0x1fe8_64;
    uint8_t _pad_0x1ff0[17102];
    uint8_t f0x62be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b9420_33) == 25279, "");
struct s_1451b9420_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b9420_34) == 16, "");
#define s_1451b8d90_32 class_1462e6510
#define s_1451b8e00_0 class_1462e6510
#define s_1451b8e40_32 class_1462e6510
#define s_1451b8fb0_32 class_1462e6510
#define s_1451b9420_32 class_1462e6510
#define s_1451b8d90_0 class_1463c1270
#define s_1451b8e40_0 class_1463c1270
#define s_1451b8fb0_0 class_1463c1270
#define s_1451b9420_0 class_1463c1270

struct class_1466503a0;
#define s_1451b8e00_0 class_1462e6510
struct class_1462e6510;
struct s_141246d40_0;
struct s_1451b92c0_0;
struct s_1451b93a0_0;
struct s_140001550_33;
struct s_1451b9420_33;

extern uint32_t g_149e38d38;
extern uint32_t g_149e38d3c;

void sub_1451b8d90(struct class_1466503a0 *a1, uint128_t a2);
void sub_1451b8e00(struct s_1451b8e00_0 *a1);
void sub_1451b8e40(struct class_1466503a0 *a1);
void sub_1451b8f80(void *a1, void *a2);
uint128_t sub_1451b8f90(int8_t a1, uint128_t a2);
uint128_t sub_1451b8fa0(uint16_t a1, uint128_t a2);
void sub_1451b8fb0(struct class_1466503a0 *a1, float a2);
int8_t sub_1451b9280(uint32_t a1);
int8_t sub_1451b92a0(struct s_1451b92a0_0 *a1);
void sub_1451b92c0(struct s_1451b92c0_0 *a1, uint128_t a2);
void sub_1451b9330(struct class_1466503a0 *a1);
void sub_1451b93a0(struct s_1451b93a0_0 *a1, uint128_t a2);
void sub_1451b9420(struct class_1466503a0 *a1, float a2);
void *sub_1451b9bb0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1451b9bf0(struct s_1451b9bf0_0 *a1, uint16_t a2, uint32_t a3);
void sub_1451b9c20(struct s_1451b9c20_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
