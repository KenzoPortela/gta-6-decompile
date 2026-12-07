#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144517960_36 s_1400016d0_33
#define s_144517960_32 s_140001440_32
#define s_144517960_34 s_14001cf20_0
#define s_144517960_35 s_140001bf0_32
#define s_144517960_37 s_140001440_34
#define s_1402a6520_1 s_14007c4d0_32

struct s_144517960_33 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[976];
    uint32_t f0x7c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144517960_33) == 1996, "");

struct s_14007c4d0_32;

int32_t sub_144517960(uint8_t a1, struct s_1402a6520_1 *a2);

#ifdef __cplusplus
}
#endif
