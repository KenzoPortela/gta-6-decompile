#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14266cf10_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[312];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[312];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[312];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint8_t _pad_0x408[312];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint8_t _pad_0x548[312];
    uint32_t f0x680_32;
    uint32_t f0x684_32;
    uint8_t _pad_0x688[312];
    uint32_t f0x7c0_32;
    uint32_t f0x7c4_32;
    uint8_t _pad_0x7c8[312];
    uint32_t f0x900_32;
    uint32_t f0x904_32;
    uint8_t _pad_0x908[312];
    uint32_t f0xa40_32;
    uint32_t f0xa44_32;
    uint8_t _pad_0xa48[312];
    uint32_t f0xb80_32;
    uint32_t f0xb84_32;
    uint8_t _pad_0xb88[312];
    uint32_t f0xcc0_32;
    uint32_t f0xcc4_32;
    uint8_t _pad_0xcc8[312];
    uint32_t f0xe00_32;
    uint32_t f0xe04_32;
    uint8_t _pad_0xe08[33229];
    uint8_t f0x8fd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266cf10_0) == 36822, "");

struct s_14266cf10_0;

void sub_14266cf10(struct s_14266cf10_0 *a1);
void sub_14266d120(struct s_14266cf10_0 *a1);

#ifdef __cplusplus
}
#endif
