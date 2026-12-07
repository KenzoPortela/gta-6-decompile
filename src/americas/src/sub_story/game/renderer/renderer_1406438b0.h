#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406438b0_32 s_140003c30_33

struct s_1406438b0_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406438b0_0) == 233, "");

struct s_1406438b0_0;

int8_t sub_1406438b0(struct s_1406438b0_0 *a1);

#ifdef __cplusplus
}
#endif
