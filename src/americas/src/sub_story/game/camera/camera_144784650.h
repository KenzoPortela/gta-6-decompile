#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144784650_0 s_140004ce0_1
#define s_144784650_32 s_140006c10_32

struct s_144784650_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144784650_1) == 80, "");

struct s_140004ce0_1;
struct s_144784650_1;

int8_t sub_144784650(struct s_144784650_0 *a1, struct s_144784650_1 *a2);

#ifdef __cplusplus
}
#endif
