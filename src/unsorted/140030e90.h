#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140030e90_2 s_1400016d0_33
#define s_140030e90_0 s_140030e40_0
#define s_140030e90_32 s_1400019e0_34

struct s_140030e90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140030e90_1) == 25, "");

struct s_140030e40_0;
struct s_140030e90_1;
struct s_1400016d0_33;

int8_t sub_140030e90(struct s_140030e90_0 *a1, struct s_140030e90_1 *a2, struct s_140030e90_2 *a3);

#ifdef __cplusplus
}
#endif
