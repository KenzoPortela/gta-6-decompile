#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ed600_32 s_14003d350_38
#define s_1409ed600_33 s_1400019e0_34

struct s_1409ed600_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[552];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[20];
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ed600_0) == 968, "");

struct s_1409ed600_0;

void sub_1409ed600(struct s_1409ed600_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
