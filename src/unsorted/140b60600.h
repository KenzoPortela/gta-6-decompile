#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60600_32 s_14000b810_32
#define s_140b60600_33 s_140adf960_34
#define s_140b60600_34 s_140242ce0_33

struct s_140b60600_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60600_2) == 24, "");

struct s_140b60600_2;

uint64_t sub_140b60600(uint64_t a1, uint64_t a2, struct s_140b60600_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
