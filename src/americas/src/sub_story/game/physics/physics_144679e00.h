#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144679e00_16 s_1401f7500_64
#define s_144679e00_32 s_140001440_32

struct s_144679e00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144679e00_0) == 12, "");

struct s_144679e00_0;
struct s_1401f7500_64;

struct s_144679e00_16 *sub_144679e00(struct s_144679e00_0 *a1);

#ifdef __cplusplus
}
#endif
