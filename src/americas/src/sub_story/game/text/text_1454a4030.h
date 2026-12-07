#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a4030_0 s_141897250_35

struct s_1454a4030_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[163];
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[76];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a4030_32) == 328, "");
struct s_1454a4030_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a4030_33) == 328, "");

struct s_141897250_35;

extern uint32_t g_14a9519f8;

void sub_1454a4030(struct s_1454a4030_0 *a1);

#ifdef __cplusplus
}
#endif
