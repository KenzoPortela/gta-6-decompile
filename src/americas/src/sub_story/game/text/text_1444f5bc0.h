#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f5bc0_0 s_140007b80_0
#define s_1444f5bc0_32 s_140001440_32
#define s_1444f5bc0_33 s_140558120_32
#define s_1444f5bc0_35 s_140715b10_32
#define s_1444f5bc0_36 s_140014c20_0

struct s_1444f5bc0_34 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5bc0_34) == 1016, "");

struct s_140007b80_0;

int32_t sub_1444f5bc0(struct s_1444f5bc0_0 *a1);

#ifdef __cplusplus
}
#endif
