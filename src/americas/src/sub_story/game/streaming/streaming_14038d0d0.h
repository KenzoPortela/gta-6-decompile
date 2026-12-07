#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038d0d0_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[158];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d0d0_0) == 164, "");

struct s_14038d0d0_0;
#define s_144dc7dd0_0 class_1461f7650
struct class_1461f7650;

void sub_14038d0d0(struct s_14038d0d0_0 *a1, struct s_144dc7dd0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
