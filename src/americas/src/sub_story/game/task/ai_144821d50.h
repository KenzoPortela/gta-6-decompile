#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144821d60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144821d60_1) == 28, "");
#define s_144821e10_0 class_14667fdc0

struct class_14667fdc0;
struct s_144821d60_1;

void sub_144821d50(struct class_14667fdc0 *a1, struct s_144821d60_1 *a2);
void sub_144821e10(struct class_14667fdc0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
