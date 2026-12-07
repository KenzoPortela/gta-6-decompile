#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ef120_1 s_1400016d0_33
#define s_1419ef120_32 s_140001440_34
#define s_1419ef120_33 s_14003eee0_32
#define s_1419ef120_34 s_140001440_32
#define s_1419ef2c0_33 s_140082570_33
#define s_1419ef2c0_34 s_140026970_2

struct s_1419ef2c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1620];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[464];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ef2c0_32) == 2152, "");
#define s_1419ef2c0_0 class_146212a90

struct class_146212a90;
struct s_1400016d0_33;

int8_t sub_1419ef2c0(struct class_146212a90 *a1);

#ifdef __cplusplus
}
#endif
