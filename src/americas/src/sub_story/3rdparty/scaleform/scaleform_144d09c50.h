#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d09c50_35 s_1402bd670_32
#define s_144d09c50_37 s_1402bd670_32
#define s_144d09c50_2 s_1400065c0_32
#define s_144d09c50_32 s_140b570b0_1
#define s_144d09c50_34 s_140007de0_32
#define s_144d09c50_36 s_140adf960_34

struct s_144d09c50_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09c50_1) == 185, "");
struct s_144d09c50_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09c50_33) == 544, "");

struct s_144d09c50_1;
struct s_1400065c0_32;

uint64_t sub_144d09c50(uint64_t a1, struct s_144d09c50_1 *a2, struct s_144d09c50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
