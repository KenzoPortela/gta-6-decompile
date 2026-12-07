#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044ab30_32 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ab30_32) == 736, "");
struct s_14044ab30_33 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ab30_33) == 368, "");

uint64_t sub_14044ab30(uint32_t a1);

#ifdef __cplusplus
}
#endif
