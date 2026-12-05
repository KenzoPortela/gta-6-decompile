#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140655ed0_33 s_14040ec60_32
#define s_140655ed0_32 s_14000bb80_33

struct s_140655ed0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655ed0_1) == 40, "");
struct s_140655ed0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655ed0_34) == 40, "");

struct class_146324508;
struct s_140655ed0_1;

extern const uint8_t g_146324508[];

uint64_t class_1463244c0__vf5(uint64_t a1, struct s_140655ed0_1 *a2);

#ifdef __cplusplus
}
#endif
