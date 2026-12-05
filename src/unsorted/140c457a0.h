#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c457a0_0 s_1400016d0_33
#define s_140c457a0_33 s_140b9cf20_32
#define s_140c457a0_34 s_140686490_0
#define s_140c457a0_35 s_14001a900_38

struct s_140c457a0_32 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[192];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c457a0_32) == 436, "");

struct s_1400016d0_33;

int32_t sub_140c457a0(struct s_140c457a0_0 *a1);

#ifdef __cplusplus
}
#endif
