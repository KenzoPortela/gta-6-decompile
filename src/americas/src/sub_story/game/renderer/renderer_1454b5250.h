#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b5250_0 s_1427f4bf0_0
#define s_1427f4bf0_0 s_14046d820_33

struct s_1454b5250_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b5250_32) == 24, "");

struct s_14046d820_33;

uint64_t sub_1454b5250(struct s_1454b5250_0 *a1);

#ifdef __cplusplus
}
#endif
