#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144516170_32 s_140001440_32

struct s_144516170_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516170_33) == 4264, "");
struct s_144516170_34 {
    uint8_t _pad_0x0[14712];
    uint32_t f0x3978_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516170_34) == 14716, "");

int32_t sub_144516170(uint8_t a1);

#ifdef __cplusplus
}
#endif
