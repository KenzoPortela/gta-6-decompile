#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c68280_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[942];
    uint8_t f0x3b6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c68280_0) == 951, "");

struct s_141c68280_0;

int8_t sub_141c68280(struct s_141c68280_0 *a1);

#ifdef __cplusplus
}
#endif
