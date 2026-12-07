#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd89c0_32 s_140032520_39
#define s_144fd89c0_1 s_1401218b0_32
#define s_144fd89c0_33 s_144fd7120_32
#define s_144fd89c0_34 s_140032520_42
#define s_144fd89c0_35 s_140001550_33

struct s_144fd89c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd89c0_0) == 16, "");

struct s_144fd89c0_0;
struct s_1401218b0_32;

void sub_144fd89c0(struct s_144fd89c0_0 *a1, struct s_144fd89c0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
