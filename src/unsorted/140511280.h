#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140511280_33 s_14004cba0_33
#define s_140511280_34 s_14001b020_1

struct s_140511280_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511280_0) == 16, "");
struct s_140511280_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511280_32) == 144, "");

struct s_140511280_0;

void sub_140511280(struct s_140511280_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
