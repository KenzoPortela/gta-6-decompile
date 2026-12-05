#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140787dd0_0 {
    uint8_t _pad_0x0[2704];
    uint64_t f0xa90_64;
    uint8_t _pad_0xa98[8];
    uint64_t f0xaa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787dd0_0) == 2728, "");

struct s_140787dd0_0;

void sub_140787dc0(uint64_t a1);
void sub_140787dd0(struct s_140787dd0_0 *a1);

#ifdef __cplusplus
}
#endif
