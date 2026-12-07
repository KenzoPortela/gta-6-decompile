#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f53fc0_0 s_1400f2190_0
#define s_144f53fc0_32 s_1400f2190_32
#define s_144f53fc0_16 s_140001550_33
#define s_144f53fc0_33 s_140001550_33

struct s_144f53fc0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f53fc0_1) == 24, "");

struct s_1400f2190_0;
struct s_144f53fc0_1;

void sub_144f53fc0(struct s_144f53fc0_0 *a1, struct s_144f53fc0_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
