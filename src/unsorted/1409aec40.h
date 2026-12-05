#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409aec40_34 s_1400016d0_33
#define s_1409aec40_32 s_140001550_32
#define s_1409aec40_38 s_140686490_0
#define s_1409aec40_39 s_140003a10_33
#define s_1409aec40_40 s_140003fc0_33
#define s_1409aec40_41 s_1402dc000_32

struct s_1409aec40_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[6];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[179];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[132];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec40_33) == 432, "");
struct s_1409aec40_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec40_37) == 40, "");
#define s_1409aec40_35 class_146303640
#define s_1409aec40_36 class_1463e5de0
#define s_1409aec40_0 class_146528800

#define s_1409aec40_0 class_146528800
struct class_146528800;

void sub_1409aec40(struct s_1409aec40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
