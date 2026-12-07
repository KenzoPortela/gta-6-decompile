#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143867f90_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867f90_32) == 144, "");
struct s_143867f90_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[1];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867f90_33) == 274, "");

uint64_t sub_143867f90(uint32_t a1);

#ifdef __cplusplus
}
#endif
