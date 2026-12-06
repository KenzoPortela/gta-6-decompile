#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a01b0_0 s_140001440_32
#define s_1408a01b0_32 s_14044ab30_33

struct s_1408a01b0_16 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a01b0_16) == 728, "");

struct s_140001440_32;
struct s_1408a01b0_16;

struct s_1408a01b0_16 *sub_1408a01b0(struct s_1408a01b0_0 *a1);

#ifdef __cplusplus
}
#endif
