#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540abb0_32 s_1408ac4e0_1

struct s_14540abb0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540abb0_0) == 178, "");

struct s_14540abb0_0;

void sub_14540abb0(struct s_14540abb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
