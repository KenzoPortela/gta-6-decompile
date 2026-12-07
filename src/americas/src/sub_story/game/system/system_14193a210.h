#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193a220_32 s_140006c10_32
#define s_14193a2b0_0 s_14014da20_52

struct s_14193a220_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2008];
    uint8_t f0x7e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a220_0) == 2025, "");

struct s_14193a220_0;
struct s_14014da20_52;

uint64_t sub_14193a210(struct s_14193a220_0 *a1);
uint64_t sub_14193a220(struct s_14193a220_0 *a1);
uint64_t sub_14193a2b0(struct s_14193a2b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
