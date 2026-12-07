#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d12d20_35 s_1402bd670_32
#define s_144d12d20_36 s_144d0d390_36
#define s_144d12d20_34 s_140007de0_32

struct s_144d12d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d12d20_0) == 24, "");
struct s_144d12d20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d12d20_32) == 24, "");
struct s_144d12d20_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d12d20_33) == 544, "");

struct s_144d12d20_0;

uint64_t sub_144d12d20(struct s_144d12d20_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
