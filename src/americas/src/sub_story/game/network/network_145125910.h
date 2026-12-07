#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145125910_0 s_1400016d0_33
#define s_140264080_2 s_1400016d0_33

struct s_145125910_1 {
    uint8_t _pad_0x0[94];
    uint16_t f0x5e_16;
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145125910_1) == 100, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_145125910_1;

void sub_145125910(struct s_145125910_0 *a1, struct s_145125910_1 *a2, struct s_140264080_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
