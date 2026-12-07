#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449664b0_0 s_140095400_0
#define s_1449664b0_33 s_1400ca9a0_35

struct s_1449664b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449664b0_32) == 24, "");

struct s_140095400_0;

int8_t sub_1449664a0(uint32_t a1);
int8_t sub_1449664b0(struct s_1449664b0_0 *a1);

#ifdef __cplusplus
}
#endif
