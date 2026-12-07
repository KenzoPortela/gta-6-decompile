#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14032ac20_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[36];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ac20_0) == 133, "");

struct s_14032ac20_0;

void sub_14032ac20(struct s_14032ac20_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
