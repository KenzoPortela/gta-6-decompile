#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432edbc0_33 s_14120e440_1
#define s_1432edbc0_32 s_14120e3e0_32
#define s_14120e440_2 s_140216c50_0
#define s_14120ea30_0 s_140670cb0_2
#define s_140670cb0_2 s_140005030_32

struct s_1432edbc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432edbc0_0) == 24, "");

struct s_140216c50_0;
struct s_140005030_32;
struct s_1432edbc0_0;

void sub_1432edbc0(struct s_1432edbc0_0 *a1, uint32_t a2, struct s_14120e440_2 *a3, struct s_14120ea30_0 *a4);

#ifdef __cplusplus
}
#endif
