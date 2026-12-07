#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa0ac0_0 s_140007b80_0
#define s_144aa0ac0_32 s_140001440_32
#define s_144aa0ac0_34 s_140003340_34
#define s_144aa0ac0_35 s_140003730_35
#define s_144aa0ac0_36 s_14000b5b0_33
#define s_144aa0ac0_37 s_14000b5b0_33
#define s_144aa0ac0_38 s_14060db70_42
#define s_144aa0ac0_40 s_14002eb40_36
#define s_144aa0ac0_41 s_140100c00_39
#define s_144aa0ac0_44 s_1400b1780_35
#define s_144aa0ac0_45 s_140064f50_34
#define s_144aa0ac0_46 s_140a41a20_43

struct s_144aa0ac0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa0ac0_33) == 184, "");
struct s_144aa0ac0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa0ac0_39) == 282, "");
struct s_144aa0ac0_42 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa0ac0_42) == 416, "");
struct s_144aa0ac0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa0ac0_43) == 24, "");

struct s_140007b80_0;

void sub_144aa0ac0(struct s_144aa0ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
