#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140681600_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[636];
    uint16_t f0x290_16;
    uint8_t _pad_0x292[638];
    uint16_t f0x510_16;
    uint8_t _pad_0x512[14];
    uint32_t f0x520_32;
    uint8_t _pad_0x524[4];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[332];
    uint32_t f0x67c_32;
    uint64_t f0x680_64;
    uint16_t f0x688_16;
    uint8_t _pad_0x68a[2];
    uint32_t f0x68c_32;
    uint8_t f0x690_8;
    uint8_t f0x691_8;
    uint8_t f0x692_8;
    uint8_t f0x693_8;
    uint8_t f0x694_8;
    uint8_t f0x695_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140681600_0) == 1686, "");

struct s_140681600_0;

int8_t sub_140681600(struct s_140681600_0 *a1);

#ifdef __cplusplus
}
#endif
