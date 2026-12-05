#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1
#define s_14544fd70_3 s_140d6d1d0_35

struct s_140a2edc0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2edc0_3) == 55, "");

struct s_140a2edc0_3;
struct s_1400704c0_1;
struct s_14544fd70_2;
struct s_140d6d1d0_35;

int32_t sub_140a2edc0(struct s_144e6e530_1 *a1, struct s_14544fd70_2 *a2, struct s_14544fd70_3 *a3, struct s_140a2edc0_3 *a4);

#ifdef __cplusplus
}
#endif
