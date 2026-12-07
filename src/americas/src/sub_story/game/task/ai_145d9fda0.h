#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d9fda0_1 s_1400016d0_33
#define s_145d9fda0_0 s_140150ed0_32
#define s_145d9fda0_34 s_1400b1780_35

struct s_145d9fda0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d9fda0_32) == 32, "");
struct s_145d9fda0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d9fda0_33) == 24, "");

struct s_140150ed0_32;
struct s_1400016d0_33;

uint64_t sub_145d9fda0(struct s_145d9fda0_0 *a1, struct s_145d9fda0_1 *a2);

#ifdef __cplusplus
}
#endif
