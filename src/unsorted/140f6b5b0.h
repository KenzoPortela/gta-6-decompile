#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6b5b0_32 s_1400c7c00_0

struct s_140f6b5b0_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[52];
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
    uint8_t _pad_0x224[36];
    uint8_t f0x248_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_0) == 585, "");

struct s_140f6b5b0_0;

void sub_140f6b5b0(struct s_140f6b5b0_0 *a1);

#ifdef __cplusplus
}
#endif
