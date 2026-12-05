#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406efe50_32 s_140001440_32

struct s_1406efe50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efe50_0) == 128, "");

struct s_1406efe50_0;

void sub_1406efe50(struct s_1406efe50_0 *a1);

#ifdef __cplusplus
}
#endif
