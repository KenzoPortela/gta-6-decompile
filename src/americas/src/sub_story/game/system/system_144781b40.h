#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144781b40_0 s_14002d460_32

struct s_144781b40_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[210];
    uint16_t f0x112_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144781b40_1) == 276, "");
struct s_144781b40_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144781b40_32) == 160, "");
struct s_144781b40_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144781b40_33) == 136, "");

struct s_14002d460_32;
struct s_144781b40_1;

void sub_144781b40(struct s_144781b40_0 *a1, struct s_144781b40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
