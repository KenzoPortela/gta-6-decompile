#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4c610_32 s_140005030_32
#define s_143d4c610_33 s_14003d350_38
#define s_143d4c610_34 s_1400019e0_34

struct s_143d4c610_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4c610_1) == 341, "");

struct s_143d4c610_1;

void sub_143d4c610(void *a1, struct s_143d4c610_1 *a2);

#ifdef __cplusplus
}
#endif
