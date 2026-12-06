#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402537f0_3 s_1400f62e0_33
#define s_1402537f0_32 s_140253370_32
#define s_1402537f0_34 s_140050480_35
#define s_1402537f0_35 s_140014250_35

struct s_1402537f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402537f0_1) == 16, "");
struct s_1402537f0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402537f0_2) == 40, "");
struct s_1402537f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402537f0_33) == 24, "");

struct s_1402537f0_1;
struct s_1402537f0_2;
struct s_1400f62e0_33;

uint64_t class_1466e2430__vf15(uint64_t a1, struct s_1402537f0_1 *a2, struct s_1402537f0_2 *a3, struct s_1402537f0_3 *a4);

#ifdef __cplusplus
}
#endif
