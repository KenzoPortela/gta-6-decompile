#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c45120_32 s_1400016d0_33
#define s_140c45620_0 s_1400016d0_33
#define s_140c45120_33 s_140002320_36
#define s_140c45120_35 s_14016a500_39
#define s_140c45120_36 s_140001440_32
#define s_140c45120_37 s_140007210_32
#define s_140c455c0_32 s_140115030_32
#define s_140c455c0_34 s_140057c80_38

struct s_140c45120_34 {
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45120_34) == 96, "");
struct s_140c45120_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5136];
    uint64_t f0x1420_64;
    uint8_t _pad_0x1428[152];
    uint32_t f0x14c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45120_38) == 5316, "");
struct s_140c455c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c455c0_33) == 24, "");
#define s_140c45660_0 class_1463ca1c0

struct class_146412c90;
struct s_1400016d0_33;

int8_t sub_140c455c0(uint64_t a1);
void sub_140c45620(struct s_140c45620_0 *a1, uint32_t a2);
int8_t sub_140c45650(uint32_t a1);
uint64_t sub_140c45660(struct class_146412c90 *a1);
void sub_140c45690(uint32_t a1);

#ifdef __cplusplus
}
#endif
