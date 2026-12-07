#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ad160_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad160_0) == 16, "");
struct s_1455ad160_32 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[2];
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad160_32) == 64, "");

struct s_1455ad160_0;

void *sub_1455ad160(struct s_1455ad160_0 *a1);

#ifdef __cplusplus
}
#endif
