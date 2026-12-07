#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd13b0_3 s_140dcfda0_33
#define s_140dd13b0_32 s_1403cf390_35

struct s_140dd13b0_1 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[50];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13b0_1) == 556, "");

struct s_140dd13b0_1;
struct s_140dcfda0_33;

void sub_140dd13b0(void *a1, struct s_140dd13b0_1 *a2, uint8_t a3, struct s_140dd13b0_3 *a4);

#ifdef __cplusplus
}
#endif
