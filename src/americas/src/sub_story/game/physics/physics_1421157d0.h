#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421157d0_36 s_1400016d0_33
#define s_1421157d0_1 s_1402529b0_3
#define s_1421157d0_37 s_1416d1610_37
#define s_1421157d0_34 s_140001550_33
#define s_1421157d0_35 s_140014250_35

struct s_1421157d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421157d0_32) == 16, "");
struct s_1421157d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421157d0_33) == 24, "");

struct s_1402529b0_3;

void class_14667a0d0__vf1(uint64_t a1, struct s_1421157d0_1 *a2);

#ifdef __cplusplus
}
#endif
