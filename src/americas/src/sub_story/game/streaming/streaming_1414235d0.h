#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141423660_32 s_140001440_34

struct s_1414235d0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414235d0_0) == 153, "");
struct s_141423660_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[688];
    uint8_t f0x3c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423660_0) == 965, "");

struct s_1414235d0_0;
struct s_141423660_0;

void sub_1414235d0(struct s_1414235d0_0 *a1);
void sub_141423660(struct s_141423660_0 *a1);

#ifdef __cplusplus
}
#endif
