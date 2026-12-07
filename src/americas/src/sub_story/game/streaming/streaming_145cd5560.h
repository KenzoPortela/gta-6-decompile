#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd5560_32 s_140b5adc0_32

struct s_145cd5560_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[647];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd5560_0) == 696, "");

struct s_145cd5560_0;

uint64_t sub_145cd5560(struct s_145cd5560_0 *a1);

#ifdef __cplusplus
}
#endif
