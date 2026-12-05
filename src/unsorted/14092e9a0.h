#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092eaa0_34 s_140450750_33

struct s_14092eaa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3200];
    uint16_t f0xc90_16;
    uint8_t _pad_0xc92[27];
    uint64_t f0xcad_64;
    uint8_t _pad_0xcb5[27];
    uint64_t f0xcd0_64;
    uint8_t _pad_0xcd8[8];
    uint64_t f0xce0_64;
    uint32_t f0xce8_32;
    uint8_t _pad_0xcec[4];
    uint64_t f0xcf0_64;
    uint8_t _pad_0xcf8[16];
    uint32_t f0xd08_32;
    uint16_t f0xd0c_16;
    uint16_t f0xd0e_16;
    uint32_t f0xd10_32;
    uint8_t f0xd14_8;
    uint8_t _pad_0xd15[3];
    uint64_t f0xd18_64;
    uint8_t _pad_0xd20[16];
    uint32_t f0xd30_32;
    uint16_t f0xd34_16;
    uint16_t f0xd36_16;
    uint32_t f0xd38_32;
    uint8_t f0xd3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092eaa0_0) == 3389, "");
#define s_14092eaa0_32 class_1464de9c0
#define s_14092eaa0_33 class_1464de9c0
#define s_14092ea20_0 class_146625d80

#define s_14092ea20_0 class_146625d80
struct class_146625d80;
struct s_14092eaa0_0;

void sub_14092e9a0(struct s_14092eaa0_0 *a1);
int32_t sub_14092ea20(struct s_14092ea20_0 *a1);
uint64_t sub_14092ea70(uint32_t a1);
int32_t sub_14092eaa0(struct s_14092eaa0_0 *a1);

#ifdef __cplusplus
}
#endif
