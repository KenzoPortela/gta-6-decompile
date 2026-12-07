#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456ce8f0_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[32];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ce8f0_0) == 176, "");
struct s_1456ce8f0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ce8f0_1) == 64, "");

struct s_1456ce8f0_0;
struct s_1456ce8f0_1;

void sub_1456ce8f0(struct s_1456ce8f0_0 *a1, struct s_1456ce8f0_1 *a2);

#ifdef __cplusplus
}
#endif
