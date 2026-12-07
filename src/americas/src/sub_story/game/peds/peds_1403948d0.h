#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403948d0_0 s_1403946c0_0
#define s_1403948d0_33 s_140150f90_33
#define s_1403946c0_0 s_1400ff730_0

struct s_1403948d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403948d0_32) == 24, "");

struct s_1400ff730_0;

int32_t sub_1403948d0(struct s_1403948d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
