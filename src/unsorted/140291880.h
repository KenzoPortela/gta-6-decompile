#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140291880_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291880_0) == 236, "");

struct s_140291880_0;

int8_t sub_140291880(struct s_140291880_0 *a1);
int8_t sub_1402918a0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
