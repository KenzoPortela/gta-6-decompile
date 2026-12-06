#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140aab410_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab410_0) == 80, "");

struct s_140aab410_0;

uint64_t sub_140aab410(struct s_140aab410_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
