#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205bbe0_38 s_14033f050_33
#define s_14205bbe0_32 s_140001550_32
#define s_14205bbe0_33 s_140003a10_33
#define s_14205bbe0_34 s_140003fc0_33
#define s_14205bbe0_35 s_140003a10_33
#define s_14205bbe0_36 s_140003a10_33
#define s_14205bbe0_37 s_1400065c0_32
#define s_14205bbe0_39 s_140001550_33
#define s_140dd76f0_0 s_140013e80_0

struct s_14205bbe0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205bbe0_1) == 20, "");

struct s_140013e80_0;
struct s_14205bbe0_1;

void sub_14205bbe0(struct s_140dd76f0_0 *a1, struct s_14205bbe0_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
