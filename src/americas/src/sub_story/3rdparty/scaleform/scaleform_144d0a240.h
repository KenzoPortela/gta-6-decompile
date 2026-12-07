#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d0a240_33 s_1402bd670_32
#define s_144d0a240_34 s_1412dc7a0_34
#define s_144d0a240_35 s_140adf960_34
#define s_144d0a240_36 s_140242ce0_33

struct s_144d0a240_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d0a240_1) == 185, "");
struct s_144d0a240_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d0a240_2) == 24, "");
struct s_144d0a240_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d0a240_32) == 52, "");

struct s_144d0a240_1;
struct s_144d0a240_2;

uint64_t sub_144d0a240(uint64_t a1, struct s_144d0a240_1 *a2, struct s_144d0a240_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
