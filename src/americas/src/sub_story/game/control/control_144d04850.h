#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d04850_36 s_1402bd670_32
#define s_144d04850_34 s_140007de0_32
#define s_144d04850_35 s_140adf960_34

struct s_144d04850_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04850_1) == 24, "");
struct s_144d04850_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04850_2) == 24, "");
struct s_144d04850_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04850_32) == 72, "");
struct s_144d04850_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04850_33) == 544, "");

struct s_144d04850_1;
struct s_144d04850_2;

uint64_t sub_144d04850(uint64_t a1, struct s_144d04850_1 *a2, struct s_144d04850_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
