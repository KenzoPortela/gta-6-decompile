#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140126e10_0 s_1400552e0_1

struct s_140126e10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[900];
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126e10_32) == 912, "");

struct s_1400552e0_1;

int32_t sub_140126e10(struct s_140126e10_0 *a1);

#ifdef __cplusplus
}
#endif
