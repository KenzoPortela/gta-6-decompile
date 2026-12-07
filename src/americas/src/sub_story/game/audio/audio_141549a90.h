#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141549a90_32 s_1400016d0_33
#define s_141549a90_33 s_140082570_33
#define s_141549a90_34 s_1407d4710_34

struct s_141549a90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549a90_1) == 64, "");

struct s_141549a90_1;

int32_t class_1464a6520__vf173(uint64_t a1, struct s_141549a90_1 *a2);

#ifdef __cplusplus
}
#endif
