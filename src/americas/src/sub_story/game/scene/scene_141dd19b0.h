#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd19b0_0 s_1400262f0_0
#define s_141dd19b0_33 s_140052c00_37

struct s_141dd19b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd19b0_32) == 16, "");

struct s_1400262f0_0;

void sub_141dd19b0(struct s_141dd19b0_0 *a1);

#ifdef __cplusplus
}
#endif
