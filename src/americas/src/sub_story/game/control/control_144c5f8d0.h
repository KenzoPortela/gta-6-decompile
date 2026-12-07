#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c5f8d0_32 s_140001440_32
#define s_144c5f8d0_34 s_14148cb80_34
#define s_144c5f8d0_35 s_14148cb80_34

struct s_144c5f8d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5f8d0_0) == 16, "");
struct s_144c5f8d0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[325];
    uint8_t f0x195_8;
    uint8_t _pad_0x196[58];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5f8d0_33) == 468, "");

struct s_144c5f8d0_0;

void sub_144c5f8d0(struct s_144c5f8d0_0 *a1);

#ifdef __cplusplus
}
#endif
