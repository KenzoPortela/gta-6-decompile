#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404305d0_32 s_140014c60_34
#define s_140430620_0 s_1400ea7f0_33

struct s_1404305d0_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404305d0_2) == 48, "");

struct s_1404305d0_2;
struct s_1400ea7f0_33;

uint64_t sub_1404305d0(struct s_140430620_0 *a1, uint32_t a2, struct s_1404305d0_2 *a3);

#ifdef __cplusplus
}
#endif
