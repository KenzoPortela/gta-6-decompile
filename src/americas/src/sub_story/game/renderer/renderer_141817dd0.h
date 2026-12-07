#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141817dd0_32 s_140040120_33

struct s_141817dd0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817dd0_2) == 28, "");

struct s_141817dd0_2;

int8_t sub_141817dd0(uint32_t a1, uint32_t a2, struct s_141817dd0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
