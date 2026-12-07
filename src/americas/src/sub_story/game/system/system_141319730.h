#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141319730_32 s_1401f16c0_34
#define s_141319730_33 s_140001440_32
#define s_1413199d0_0 s_1400016d0_33

struct s_141319730_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319730_1) == 40, "");

struct s_141319730_1;
struct s_1400016d0_33;

int32_t sub_141319730(struct s_1413199d0_0 *a1, struct s_141319730_1 *a2);

#ifdef __cplusplus
}
#endif
