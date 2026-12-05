#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b7280_0 s_1400016d0_33
#define s_1404b7280_36 s_1404b7280_35
#define s_1404b7280_37 s_1404b7280_35
#define s_1404b7280_38 s_1400019e0_34
#define s_1404b7280_39 s_140001550_33

struct s_1404b7280_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[6];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7280_32) == 156, "");
struct s_1404b7280_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7280_33) == 28, "");
struct s_1404b7280_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7280_35) == 40, "");
#define s_1404b7280_34 class_1463e5de0

struct s_1400016d0_33;

void sub_1404b7280(struct s_1404b7280_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
