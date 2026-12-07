#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d1880_32 s_1400535c0_35
#define s_1418d1880_33 s_140006c10_32

struct s_1418d1880_0 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1880_0) == 768, "");

struct s_1418d1880_0;

extern const uint8_t g_1461ddd00[];

uint64_t sub_1418d1880(struct s_1418d1880_0 *a1);
uint64_t sub_1418d18d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
