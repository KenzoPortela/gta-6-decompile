#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0b5d0_0 s_140095400_0
#define s_140a0b5d0_33 s_14031f860_0

struct s_140a0b5d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0b5d0_32) == 24, "");

struct s_140095400_0;

uint64_t sub_140a0b5d0(struct s_140a0b5d0_0 *a1);
uint64_t sub_140a0b660(uint64_t a1);
uint64_t sub_140a0b670(uint64_t a1);

#ifdef __cplusplus
}
#endif
