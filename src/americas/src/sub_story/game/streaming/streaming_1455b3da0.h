#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b3da0_0 s_14056fec0_51
#define s_1455b3da0_1 s_140007b80_0

struct s_1455b3da0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b3da0_32) == 96, "");

struct s_14056fec0_51;
struct s_140007b80_0;

void sub_1455b3da0(struct s_1455b3da0_0 *a1, struct s_1455b3da0_1 *a2);

#ifdef __cplusplus
}
#endif
