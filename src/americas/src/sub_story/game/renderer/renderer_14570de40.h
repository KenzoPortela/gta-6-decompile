#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409b35f0_0 s_1400016d0_33

struct s_14570ded0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570ded0_0) == 14, "");

struct s_1400016d0_33;
struct s_14570ded0_0;

void sub_14570de40(struct s_1409b35f0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
int8_t sub_14570ded0(struct s_14570ded0_0 *a1);

#ifdef __cplusplus
}
#endif
