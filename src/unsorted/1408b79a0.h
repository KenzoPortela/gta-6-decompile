#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b79a0_32 s_140051d40_34

struct s_1408b79a0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b79a0_1) == 342, "");

struct s_1408b79a0_1;

uint64_t class_1463ce850__vf32(uint64_t a1, struct s_1408b79a0_1 *a2);

#ifdef __cplusplus
}
#endif
