#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140604170_0 s_140001440_32
#define s_140604170_33 s_1403f9cf0_32

struct s_140604170_32 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604170_32) == 345, "");

struct s_140001440_32;

int8_t sub_140604160(struct s_140604170_0 *a1);
int8_t sub_140604170(struct s_140604170_0 *a1);

#ifdef __cplusplus
}
#endif
