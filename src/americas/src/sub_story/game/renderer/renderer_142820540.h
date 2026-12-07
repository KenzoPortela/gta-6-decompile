#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142820540_3 s_1400016d0_33
#define s_142820540_32 s_1400016d0_33
#define s_142820880_32 s_1400016d0_33
#define s_142820a10_32 s_1400016d0_33
#define s_142820b10_32 s_1400016d0_33
#define s_1428210d0_32 s_1400016d0_33
#define s_142821270_1 s_1400016d0_33
#define s_142821270_32 s_1400016d0_33
#define s_142821700_32 s_1400016d0_33
#define s_142820a10_34 s_140341340_1
#define s_142820540_0 s_140acfe80_0
#define s_142820880_0 s_140acfe80_0
#define s_142820a10_0 s_140acfe80_0
#define s_142820b10_0 s_140acfe80_0
#define s_142820c50_0 s_140acfe80_0
#define s_1428210d0_0 s_140acfe80_0
#define s_142821270_0 s_140acfe80_0
#define s_142821700_0 s_140acfe80_0
#define s_142820a10_33 s_140007210_32
#define s_142820a10_35 s_140563c00_34
#define s_142820a10_36 s_14041ab70_35
#define s_142820c50_32 s_14000bb80_34
#define s_142820c50_33 s_140095710_34
#define s_142820c50_34 s_1400065c0_32
#define s_142820c50_35 s_1400dd220_37
#define s_1428215c0_32 s_140001550_32
#define s_1428215c0_33 s_140001550_33
#define s_142821700_33 s_14181b6f0_0
#define s_142821700_36 s_14071ba00_33

struct s_142820540_33 {
    uint8_t _pad_0x0[373];
    uint8_t f0x175_8;
    uint8_t _pad_0x176[7162];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142820540_33) == 7546, "");
struct s_142821700_34 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142821700_34) == 7616, "");
struct s_142821700_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[482];
    uint8_t f0x1fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142821700_35) == 511, "");
#define s_142821270_33 class_1463e5de0

struct class_1462f70a0;
struct s_1400016d0_33;
struct s_140acfe80_0;
struct s_1400016d0_33;

extern const v256_t g_1462f70c0;
extern uint8_t g_1478afa80[];
extern uint32_t g_1478afa84;
extern v256_t g_1478afa90;
extern uint32_t g_1478afab0;

int32_t sub_142820540(struct class_1462f70a0 *a1, uint128_t a2, void *a3, struct s_142820540_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint64_t a10);
int8_t sub_142820880(struct class_1462f70a0 *a1, void *a2);
uint64_t sub_142820a10(struct class_1462f70a0 *a1);
void sub_142820b10(struct class_1462f70a0 *a1);
void sub_142820bf0(uint32_t a1);
void sub_142820c50(struct class_1462f70a0 *a1);
void sub_1428210d0(struct class_1462f70a0 *a1);
__regs_t sub_142821270(struct s_142821270_0 *a1, struct s_142821270_1 *a2, float a3, uint64_t a4);
int8_t sub_1428215c0(void *a1);
void sub_1428216c0(void);
int32_t sub_1428216d0(uint32_t a1);
void sub_142821700(struct class_1462f70a0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
