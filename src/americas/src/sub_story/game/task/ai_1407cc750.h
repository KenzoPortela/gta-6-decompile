#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cc750_1 s_140123730_33

struct s_1407cc750_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc750_0) == 44, "");

struct s_1407cc750_0;
struct s_140123730_33;

void sub_1407cc750(struct s_1407cc750_0 *a1, struct s_1407cc750_1 *a2);

#ifdef __cplusplus
}
#endif
