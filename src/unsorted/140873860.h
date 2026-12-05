#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140873860_32 s_140088aa0_34

struct s_140873860_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5104];
    uint64_t f0x13f8_64;
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[12];
    uint8_t f0x1414_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873860_0) == 5141, "");

struct s_140873860_0;

void sub_140873860(struct s_140873860_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
