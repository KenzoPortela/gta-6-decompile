#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d82890_33 s_140adf960_34
#define s_144d82890_34 s_140242ce0_33

struct s_144d82890_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d82890_2) == 24, "");
struct s_144d82890_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d82890_32) == 96, "");

struct s_144d82890_2;

uint64_t sub_144d82890(uint64_t a1, uint64_t a2, struct s_144d82890_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
