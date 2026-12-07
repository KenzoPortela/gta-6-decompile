#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150d710_1 s_140073030_34

struct s_14150d710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[47];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[96];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d710_0) == 153, "");

struct s_14150d710_0;
struct s_140073030_34;

uint64_t sub_14150d710(struct s_14150d710_0 *a1, struct s_14150d710_1 *a2);

#ifdef __cplusplus
}
#endif
