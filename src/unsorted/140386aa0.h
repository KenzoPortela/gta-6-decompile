#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140386aa0_33 s_140052c00_37
#define s_1402648b0_0 s_14004d4a0_0

struct s_140386aa0_32 {
    uint8_t _pad_0x0[10192];
    uint64_t f0x27d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386aa0_32) == 10200, "");

struct s_14004d4a0_0;

int32_t sub_140386aa0(struct s_1402648b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
