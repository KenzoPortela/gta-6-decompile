#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142971d20_32 s_140830bb0_33
#define s_142971d20_33 s_140032520_53

struct s_142971d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5464];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142971d20_0) == 5488, "");

struct s_142971d20_0;

int8_t sub_142971d20(struct s_142971d20_0 *a1);

#ifdef __cplusplus
}
#endif
