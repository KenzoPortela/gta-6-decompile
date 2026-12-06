#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfab90_16 s_140001550_33
#define s_140cfab90_32 s_140001550_33

struct s_140cfab90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfab90_0) == 32, "");

struct s_140cfab90_0;

void sub_140cfab90(struct s_140cfab90_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
