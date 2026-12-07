#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c67f30_33 s_1400016d0_33
#define s_141c67f30_0 s_1404f4ef0_43
#define s_141c67f30_32 s_1410bee90_33
#define s_141c67f30_34 s_1400019e0_34

struct s_141c67f30_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c67f30_35) == 56, "");
struct s_141c67f30_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c67f30_36) == 132, "");

struct s_1404f4ef0_43;

void sub_141c67f30(struct s_141c67f30_0 *a1);

#ifdef __cplusplus
}
#endif
