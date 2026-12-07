#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446785a0_32 s_140001440_32

struct s_1446785a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446785a0_0) == 16, "");
struct s_1446785a0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446785a0_33) == 4328, "");

struct s_1446785a0_0;

uint64_t sub_1446785a0(struct s_1446785a0_0 *a1);

#ifdef __cplusplus
}
#endif
