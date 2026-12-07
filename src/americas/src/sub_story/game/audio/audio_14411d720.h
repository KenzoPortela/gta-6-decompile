#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411d720_32 s_14001b020_1
#define s_14411d720_33 s_140001440_32
#define s_14411d720_34 s_1403d9640_32

struct s_14411d720_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[7];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411d720_0) == 52, "");

struct s_14411d720_0;

uint64_t sub_14411d720(struct s_14411d720_0 *a1);

#ifdef __cplusplus
}
#endif
