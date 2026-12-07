#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144793bd0_2 s_140005a50_0

struct s_144793bd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[70];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144793bd0_0) == 87, "");

#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_144793bd0_0;
struct s_140005a50_0;

void sub_144793bd0(struct s_144793bd0_0 *a1, struct s_1400746e0_0 *a2, struct s_144793bd0_2 *a3);

#ifdef __cplusplus
}
#endif
