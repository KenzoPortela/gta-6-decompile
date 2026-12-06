#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a2a660_32 {
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2a660_32) == 752, "");
struct s_140a2a660_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2a660_33) == 376, "");

uint64_t sub_140a2a660(uint32_t a1);

#ifdef __cplusplus
}
#endif
