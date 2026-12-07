#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034c5b0_0 s_14023cc30_33

struct s_14034c5a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c5a0_0) == 24, "");

struct s_14034c5a0_0;
struct s_14023cc30_33;

void sub_14034c5a0(struct s_14034c5a0_0 *a1, uint32_t a2);
void sub_14034c5b0(struct s_14034c5b0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
