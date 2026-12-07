#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140329f40_0 s_1400016d0_33
#define s_144e6e530_1 s_1400704c0_1

struct s_14121e400_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e400_2) == 42, "");

struct s_1400016d0_33;
struct s_14121e400_2;
struct s_1400704c0_1;

int32_t sub_14121e350(struct s_140329f40_0 *a1, struct s_14121e400_2 *a2);
int32_t sub_14121e360(struct s_140329f40_0 *a1, struct s_14121e400_2 *a2);
int8_t sub_14121e400(struct s_144e6e530_1 *a1, struct s_140329f40_0 *a2, struct s_14121e400_2 *a3);

#ifdef __cplusplus
}
#endif
