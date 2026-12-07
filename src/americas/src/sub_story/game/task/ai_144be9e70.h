#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be9e70_0 s_140001440_32
#define s_144be9e70_33 s_140014c20_0

struct s_144be9e70_32 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be9e70_32) == 4936, "");

struct s_140001440_32;

int32_t sub_144be9e70(struct s_144be9e70_0 *a1);

#ifdef __cplusplus
}
#endif
