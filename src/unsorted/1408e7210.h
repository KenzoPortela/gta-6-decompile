#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408e7220_0 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[5];
    uint8_t f0x22_8;
    uint8_t _pad_0x23[11];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[1569];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
    uint8_t _pad_0x660[8];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7220_0) == 1648, "");

struct s_1408e7220_0;

int32_t sub_1408e7210(struct s_1408e7220_0 *a1);
int32_t sub_1408e7220(struct s_1408e7220_0 *a1);

#ifdef __cplusplus
}
#endif
