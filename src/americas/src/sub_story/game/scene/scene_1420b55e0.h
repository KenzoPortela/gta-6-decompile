#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b55e0_1 s_1400095e0_32

struct s_1420b55e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b55e0_0) == 57, "");

struct s_1420b55e0_0;
struct s_1400095e0_32;

void sub_1420b55e0(struct s_1420b55e0_0 *a1, struct s_1420b55e0_1 *a2);

#ifdef __cplusplus
}
#endif
