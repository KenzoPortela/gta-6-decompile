#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401f1400_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[146];
    uint8_t f0x14a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f1400_1) == 331, "");

struct s_1401f1400_1;

uint64_t sub_1401f1400(void *a1, struct s_1401f1400_1 *a2);

#ifdef __cplusplus
}
#endif
