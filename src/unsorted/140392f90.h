#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140392f90_0 {
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392f90_0) == 401, "");
struct s_140393000_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393000_0) == 300, "");

struct s_140392f90_0;
struct s_140393000_0;

uint128_t sub_140392f90(struct s_140392f90_0 *a1, struct s_140393000_0 *a2);
double sub_140393000(struct s_140393000_0 *a1);

#ifdef __cplusplus
}
#endif
