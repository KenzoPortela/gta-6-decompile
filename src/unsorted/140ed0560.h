#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed0560_32 s_140085df0_32
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140ed0560_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed0560_1) == 72, "");

struct s_140ed0560_1;
struct s_140015390_0;

void sub_140ed0560(struct s_144dc9cb0_0 *a1, struct s_140ed0560_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
