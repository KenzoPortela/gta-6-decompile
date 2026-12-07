#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144453770_0 {
    uint8_t _pad_0x0[134800];
    uint32_t f0x20e90_32;
    uint32_t f0x20e94_32;
    uint64_t f0x20e98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144453770_0) == 134816, "");

struct s_144453770_0;

void sub_144453770(struct s_144453770_0 *a1);

#ifdef __cplusplus
}
#endif
