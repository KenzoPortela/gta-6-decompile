#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143193c40_0 s_140095400_0
#define s_143193c40_34 s_1404f84d0_34

struct s_143193c40_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193c40_32) == 32, "");
struct s_143193c40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193c40_33) == 40, "");

struct s_140095400_0;

int8_t sub_143193c40(struct s_143193c40_0 *a1);

#ifdef __cplusplus
}
#endif
