#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d2d290_32 s_1416fe050_0
#define s_145d2d290_0 s_1400915b0_0
#define s_145d2d290_33 s_1401c0050_32
#define s_145d2d290_34 s_1408b7e10_32
#define s_145d2d290_35 s_141b2b700_33
#define s_145d2d290_36 s_1400668b0_32
#define s_145d2d290_38 s_1408b7e10_32

struct s_145d2d290_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d2d290_37) == 236, "");

struct s_1400915b0_0;

void sub_145d2d290(struct s_145d2d290_0 *a1, void *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
