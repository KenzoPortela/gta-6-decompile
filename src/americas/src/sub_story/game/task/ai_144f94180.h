#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f94180_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94180_0) == 496, "");

struct s_1400f9ca0_0;
struct s_144f94180_0;

int32_t sub_144f94180(struct s_144f94180_0 *a1);
int8_t sub_144f941b0(void *a1, struct s_1400f9ca0_0 *a2);

#ifdef __cplusplus
}
#endif
