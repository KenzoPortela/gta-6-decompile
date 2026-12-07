#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fda0e0_32 s_1400016d0_33
#define s_142fda210_1 s_1400016d0_33
#define s_142fda350_1 s_1400016d0_33
#define s_142fda590_0 s_1400016d0_33
#define s_142fda690_1 s_1400016d0_33
#define s_142fda1d0_32 s_140b76130_38
#define s_142fda300_16 s_140b76130_38
#define s_142fda300_32 s_140b76130_38
#define s_142fda350_32 s_140b76130_38
#define s_142fda350_34 s_14005b270_35
#define s_142fda590_32 s_14005b270_35
#define s_142fda590_33 s_142fda210_32
#define s_142fda630_32 s_140b76130_38
#define s_142fda630_33 s_1401f7500_64
#define s_142fda690_32 s_14005b270_35

struct s_142fda210_32 {
    uint8_t _pad_0x0[24384];
    uint32_t f0x5f40_32;
    uint16_t f0x5f44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fda210_32) == 24390, "");
struct s_142fda350_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[206];
    uint16_t f0x2b14_16;
    uint8_t f0x2b16_8;
    uint8_t _pad_0x2b17[61];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fda350_33) == 11099, "");
#define s_142fda300_0 class_1463ca1c0
#define s_142fda210_33 class_146628a10
#define s_142fda690_33 class_146628a10

struct class_1463af690;
struct class_1463fa7c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_142fda1d0(struct class_1463af690 *a1, uint32_t a2);
void sub_142fda210(struct class_1463af690 *a1, struct s_142fda210_1 *a2);
void sub_142fda300(struct class_1463af690 *a1, uint32_t a2);
void sub_142fda350(struct class_1463af690 *a1, struct s_142fda350_1 *a2);
void sub_142fda590(struct s_142fda590_0 *a1);
void sub_142fda630(struct class_1463af690 *a1, uint32_t a2);
void sub_142fda690(struct class_1463af690 *a1, struct s_142fda690_1 *a2);
void sub_142fda7f0(struct class_1463fa7c0 *a1);

#ifdef __cplusplus
}
#endif
