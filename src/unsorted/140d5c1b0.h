#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5c1b0_32 s_1400095e0_32
#define s_140d5c1b0_34 s_140030e90_1
#define s_140d5c1b0_35 s_1400262f0_0

struct s_140d5c1b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5c1b0_0) == 32, "");
struct s_140d5c1b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5c1b0_33) == 16, "");

struct s_140d5c1b0_0;

void sub_140d5c1b0(struct s_140d5c1b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
