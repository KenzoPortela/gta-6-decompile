#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d26d90_36 s_1402bd670_32
#define s_144d26d90_34 s_140007de0_32
#define s_144d26d90_35 s_140adf960_34

struct s_144d26d90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d26d90_1) == 24, "");
struct s_144d26d90_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d26d90_2) == 24, "");
struct s_144d26d90_32 {
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[12];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d26d90_32) == 608, "");
struct s_144d26d90_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d26d90_33) == 544, "");

struct s_144d26d90_1;
struct s_144d26d90_2;

uint64_t sub_144d26d90(uint64_t a1, struct s_144d26d90_1 *a2, struct s_144d26d90_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
