#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420617f0_1 s_140073030_34
#define s_1420617f0_32 s_1401d7580_32

struct s_1420617f0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420617f0_0) == 120, "");

struct s_1420617f0_0;
struct s_140073030_34;

uint64_t sub_1420617f0(struct s_1420617f0_0 *a1, struct s_1420617f0_1 *a2);

#ifdef __cplusplus
}
#endif
