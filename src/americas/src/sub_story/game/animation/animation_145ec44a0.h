#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ec44a0_16 s_140cc5930_32
#define s_145ec44a0_33 s_140cc5930_33

struct s_145ec44a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec44a0_0) == 16, "");
struct s_145ec44a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[11];
    uint64_t f0x13_64;
    uint64_t f0x1b_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec44a0_32) == 35, "");

struct s_145ec44a0_0;

void sub_145ec44a0(struct s_145ec44a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
