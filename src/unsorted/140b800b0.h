#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b800b0_32 s_140261fe0_0

struct s_140b800b0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[50];
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b800b0_2) == 126, "");

struct s_140b800b0_2;

float sub_140b800b0(void *a1, uint64_t a2, struct s_140b800b0_2 *a3);

#ifdef __cplusplus
}
#endif
