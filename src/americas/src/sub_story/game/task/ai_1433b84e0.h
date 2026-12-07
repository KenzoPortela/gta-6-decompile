#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433b8970_0 s_1400016d0_33
#define s_1433b89c0_32 s_1400016d0_33
#define s_1433b8a00_33 s_1400016d0_33
#define s_1433b8b60_33 s_1400016d0_33
#define s_1433b8c80_0 s_1400016d0_33
#define s_1433b8750_32 s_140001440_32
#define s_1433b8750_33 s_14000e2a0_37
#define s_1433b8770_32 s_140001440_32
#define s_1433b87b0_32 s_140001440_34
#define s_1433b8850_32 s_1402735c0_35
#define s_1433b88e0_0 s_140001830_35
#define s_1433b88e0_1 s_140001830_35
#define s_1433b8900_32 s_1400262f0_0
#define s_1433b8970_32 s_140082570_33
#define s_1433b89c0_33 s_140003c30_33
#define s_1433b89c0_34 s_1400580f0_0
#define s_1433b8a00_32 s_140001550_32
#define s_1433b8a00_35 s_140001550_33
#define s_1433b8b60_32 s_140001550_32
#define s_1433b8b60_34 s_140001550_33
#define s_141292f10_2 s_140090fb0_0
#define s_1426e34a0_3 s_14026d4b0_1

struct s_1433b8a00_34 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[136];
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b8a00_34) == 181, "");
#define s_1433b89c0_0 class_1463ca1c0
#define s_1433b8a00_0 class_1463ca1c0
#define s_1433b8b60_0 class_1463ca1c0
#define s_1433b8570_32 class_146628a10
#define s_1433b8640_32 class_146628a10

struct class_1463fad30;
struct class_1463fbe50;
struct s_140090fb0_0;
struct s_14026d4b0_1;
struct s_140001830_35;
struct s_140001830_35;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1463fad30[];
extern uint8_t g_14a95501d;

uint64_t sub_1433b88e0(struct s_1433b88e0_0 *a1, struct s_1433b88e0_1 *a2);
uint64_t sub_1433b8900(uint64_t a1);
void *sub_1433b8940(uint16_t a1, void *a2);
uint64_t sub_1433b8970(struct s_1433b8970_0 *a1);
void sub_1433b89c0(struct class_1463fad30 *a1);
void sub_1433b8a00(struct class_1463fad30 *a1);
void sub_1433b8b60(struct class_1463fad30 *a1);
void sub_1433b8c80(struct s_1433b8c80_0 *a1, void *a2, void *a3, struct s_1426e34a0_3 *a4);
void sub_1433b8ce0(struct class_1463fad30 *a1);

#ifdef __cplusplus
}
#endif
