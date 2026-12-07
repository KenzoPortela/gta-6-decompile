#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143193cd0_0 s_140095400_0
#define s_143193cd0_34 s_140ac20f0_61

struct s_143193cd0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193cd0_32) == 32, "");
struct s_143193cd0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193cd0_33) == 40, "");

struct s_140095400_0;

void *sub_143193cd0(struct s_143193cd0_0 *a1);

#ifdef __cplusplus
}
#endif
