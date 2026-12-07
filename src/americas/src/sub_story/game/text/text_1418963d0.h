#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418963d0_32 s_1401338a0_32
#define s_141896440_1 s_140003340_34

struct s_141896440_0 {
    uint8_t _pad_0x0[2572];
    uint32_t f0xa0c_32;
    uint8_t _pad_0xa10[12];
    uint32_t f0xa1c_32;
    uint8_t _pad_0xa20[12];
    uint32_t f0xa2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896440_0) == 2608, "");

struct s_141896440_0;
struct s_140003340_34;

void sub_1418963d0(struct s_141896440_1 *a1);
void sub_141896440(struct s_141896440_0 *a1, struct s_141896440_1 *a2);

#ifdef __cplusplus
}
#endif
