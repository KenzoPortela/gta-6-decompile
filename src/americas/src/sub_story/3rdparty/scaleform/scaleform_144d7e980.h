#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d7e980_33 s_1400ff250_0
#define s_144d7e980_34 s_140adf960_34
#define s_144d7e980_35 s_1404a4970_32

struct s_144d7e980_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e980_2) == 24, "");
struct s_144d7e980_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e980_32) == 144, "");

struct s_144d7e980_2;

uint64_t sub_144d7e980(uint64_t a1, uint64_t a2, struct s_144d7e980_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
