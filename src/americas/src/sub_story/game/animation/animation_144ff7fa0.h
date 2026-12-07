#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff7fa0_16 s_1403930b0_43
#define s_144ff7fa0_32 s_1403930b0_43

struct s_144ff7ff0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[24];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff7ff0_0) == 288, "");

struct s_144ff7ff0_0;

void sub_144ff7fa0(uint64_t a1);
void sub_144ff7ff0(struct s_144ff7ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
