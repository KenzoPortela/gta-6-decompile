#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ad4780_32 s_1403e5180_34

struct s_144ad4780_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad4780_0) == 32, "");
struct s_144ad4780_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad4780_33) == 170, "");

struct s_144ad4780_0;

void sub_144ad4780(struct s_144ad4780_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
