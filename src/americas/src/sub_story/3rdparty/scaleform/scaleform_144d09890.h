#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d09890_1 s_140adf960_34
#define s_144d09890_3 s_1404a4970_32
#define s_144d09890_33 s_140bd5d80_36

struct s_144d09890_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09890_2) == 24, "");
struct s_144d09890_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09890_32) == 48, "");

struct s_140adf960_34;
struct s_144d09890_2;
struct s_1404a4970_32;

int32_t sub_144d09890(uint64_t a1, struct s_144d09890_1 *a2, struct s_144d09890_2 *a3, struct s_144d09890_3 *a4);

#ifdef __cplusplus
}
#endif
