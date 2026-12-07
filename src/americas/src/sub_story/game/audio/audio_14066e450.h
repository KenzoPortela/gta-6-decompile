#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066e450_33 s_14026c2d0_33

struct s_14066e450_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[8];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[8];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e450_0) == 160, "");
struct s_14066e450_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e450_32) == 64, "");

struct s_14066e450_0;

int32_t sub_14066e450(struct s_14066e450_0 *a1);

#ifdef __cplusplus
}
#endif
