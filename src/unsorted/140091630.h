#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140091650_0 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140091650_0) == 12, "");

struct s_140091650_0;

uint128_t sub_140091630(struct s_140091650_0 *a1, int32_t a2);
uint128_t sub_140091650(struct s_140091650_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
