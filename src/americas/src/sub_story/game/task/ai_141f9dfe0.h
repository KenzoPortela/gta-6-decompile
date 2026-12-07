#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f9dfe0_3 s_140132610_33
#define s_141f9dfe0_32 s_1400b6b80_33
#define s_141f9dfe0_33 s_140115030_32
#define s_141f9dfe0_35 s_140057c80_38

struct s_141f9dfe0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9dfe0_34) == 24, "");

struct s_140132610_33;

void sub_141f9dfe0(uint64_t a1, uint32_t a2, void *a3, struct s_141f9dfe0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
