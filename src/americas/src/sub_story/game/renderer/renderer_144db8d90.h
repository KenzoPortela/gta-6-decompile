#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144db8d90_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[22];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db8d90_0) == 40, "");

struct s_144db8d90_0;

int8_t sub_144db8d90(struct s_144db8d90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
