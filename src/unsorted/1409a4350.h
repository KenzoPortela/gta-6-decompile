#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409a4350_0 s_1400016d0_33
#define s_1409a4350_1 s_14002cd70_0
#define s_1409a4350_32 s_14063a740_0

struct s_1409a4350_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4350_33) == 24, "");
struct s_1409a4350_34 {
    uint8_t _pad_0x0[866];
    uint8_t f0x362_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4350_34) == 867, "");

struct s_1400016d0_33;
struct s_14002cd70_0;

__regs_t sub_1409a4350(struct s_1409a4350_0 *a1, struct s_1409a4350_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
