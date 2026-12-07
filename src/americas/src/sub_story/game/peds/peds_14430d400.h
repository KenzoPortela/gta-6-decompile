#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430d400_34 s_1400016d0_33
#define s_14430d400_32 s_140001440_32

struct s_14430d400_33 {
    uint8_t _pad_0x0[1356];
    uint8_t f0x54c_8;
    uint8_t _pad_0x54d[43];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[112];
    uint32_t f0x5f0_32;
    uint8_t _pad_0x5f4[8];
    uint32_t f0x5fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430d400_33) == 1536, "");

struct s_14004dc20_0;

int32_t class_1465d3f30__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
