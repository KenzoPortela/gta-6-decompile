#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cd8100_1 s_140037fc0_32
#define s_144cd8100_2 s_140001550_33
#define s_144cd8100_32 s_1404e2000_1
#define s_144cd8100_33 s_1401ef610_36
#define s_144cd8100_34 s_140072420_39

struct s_144cd8100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[448];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8100_0) == 472, "");

struct s_144cd8100_0;
struct s_140037fc0_32;
struct s_140001550_33;

int8_t sub_144cd8100(struct s_144cd8100_0 *a1, struct s_144cd8100_1 *a2, struct s_144cd8100_2 *a3);

#ifdef __cplusplus
}
#endif
