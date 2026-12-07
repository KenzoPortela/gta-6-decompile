#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053c150_0 s_1400016d0_33

struct s_14053c100_32 {
    uint8_t _pad_0x0[22256];
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[2104];
    uint32_t f0x5f2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c100_32) == 24368, "");

struct s_1400016d0_33;

int32_t sub_14053c100(struct s_14053c150_0 *a1);

#ifdef __cplusplus
}
#endif
