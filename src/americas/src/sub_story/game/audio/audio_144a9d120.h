#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9d120_16 s_14213b5b0_33
#define s_144a9d120_32 s_140001440_32

struct s_144a9d120_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9d120_0) == 16, "");

struct s_144a9d120_0;
struct s_14213b5b0_33;

struct s_144a9d120_16 *sub_144a9d120(struct s_144a9d120_0 *a1);

#ifdef __cplusplus
}
#endif
