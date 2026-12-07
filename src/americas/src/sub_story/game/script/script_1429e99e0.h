#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e99e0_32 s_1400016d0_33
#define s_1429e99e0_33 s_140c1d0e0_32
#define s_1429e99e0_34 s_140c1d0e0_32
#define s_1429e99e0_35 s_1421775c9_0
#define s_140c1bba0_0 s_1400016d0_33

struct s_1429e99e0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e99e0_0) == 64, "");

struct s_1400016d0_33;
struct s_1429e99e0_0;

void sub_1429e99e0(struct s_1429e99e0_0 *a1, struct s_140c1bba0_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
