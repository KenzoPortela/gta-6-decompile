#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143557fa0_32 s_14046d820_33

struct s_143557fa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143557fa0_0) == 16, "");
struct s_143557fa0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143557fa0_33) == 24, "");

struct s_143557fa0_0;

int8_t sub_143557fa0(struct s_143557fa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
