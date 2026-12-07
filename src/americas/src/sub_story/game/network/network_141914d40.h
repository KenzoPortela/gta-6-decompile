#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141914db0_0 {
    uint8_t _pad_0x0[2272];
    uint32_t f0x8e0_32;
    uint32_t f0x8e4_32;
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914db0_0) == 2288, "");

struct s_14139b230_0;
struct s_141914db0_0;

void sub_141914d40(uint32_t a1, void *a2);
void sub_141914db0(struct s_141914db0_0 *a1, struct s_14139b230_0 *a2);

#ifdef __cplusplus
}
#endif
