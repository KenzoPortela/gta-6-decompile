#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961ab0_32 s_14012e780_1
#define s_144961ac0_0 s_140095400_0

struct s_144961ab0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961ab0_0) == 32, "");
struct s_144961ac0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961ac0_32) == 24, "");

struct s_144961ab0_0;
struct s_140095400_0;

int8_t sub_144961ab0(struct s_144961ab0_0 *a1);
int8_t sub_144961ac0(struct s_144961ac0_0 *a1);

#ifdef __cplusplus
}
#endif
