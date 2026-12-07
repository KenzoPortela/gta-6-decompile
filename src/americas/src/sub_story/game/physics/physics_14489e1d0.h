#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14489e1d0_32 s_14000e2a0_37

struct s_14489e1d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489e1d0_0) == 90, "");

struct s_14489e1d0_0;

void sub_14489e1d0(struct s_14489e1d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
