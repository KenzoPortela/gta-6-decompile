#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145831ce0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145831ce0_0) == 112, "");

struct s_145831ce0_0;

extern const v256_t g_14617a280;
extern const v256_t g_14617a2a0;

void sub_145831cd0(uint64_t a1, struct s_145831ce0_0 *a2);
struct s_145831ce0_0 *sub_145831ce0(struct s_145831ce0_0 *a1);

#ifdef __cplusplus
}
#endif
