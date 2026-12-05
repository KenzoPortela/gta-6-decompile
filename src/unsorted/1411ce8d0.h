#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ce8d0_0 s_1400016d0_33
#define s_1411ce8d0_33 s_140003340_34
#define s_1411ce8d0_34 s_140003340_34
#define s_1411ce940_1 s_1400c7b00_0

struct s_1411ce8d0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce8d0_32) == 1632, "");

struct s_1400016d0_33;
struct s_1400c7b00_0;

void *sub_1411ce8d0(struct s_1411ce8d0_0 *a1);
uint64_t sub_1411ce940(void *a1, struct s_1411ce940_1 *a2);

#ifdef __cplusplus
}
#endif
