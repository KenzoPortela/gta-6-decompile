#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144912aa0_0 s_1416dd0c0_0
#define s_144912aa0_1 s_140005a50_0
#define s_144912aa0_32 s_1400095a0_32
#define s_144912aa0_35 s_140066dc0_40

struct s_144912aa0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144912aa0_33) == 16, "");
struct s_144912aa0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144912aa0_34) == 40, "");

struct s_1416dd0c0_0;
struct s_140005a50_0;

void sub_144912aa0(struct s_144912aa0_0 *a1, struct s_144912aa0_1 *a2);

#ifdef __cplusplus
}
#endif
