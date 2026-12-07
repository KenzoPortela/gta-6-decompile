#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b56050_0 s_140252dd0_32
#define s_140b56050_2 s_140003fc0_0
#define s_140b56050_32 s_140014250_32

struct s_140b56050_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56050_1) == 40, "");

struct s_140252dd0_32;
struct s_140b56050_1;
struct s_140003fc0_0;

void sub_140b56050(struct s_140b56050_0 *a1, struct s_140b56050_1 *a2, struct s_140b56050_2 *a3);

#ifdef __cplusplus
}
#endif
