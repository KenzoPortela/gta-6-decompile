#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fae30_1 s_1400016d0_33
#define s_1418fae30_32 s_14002cd70_0
#define s_1418fae30_33 s_1401cd8e0_33

struct s_1418fae30_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fae30_2) == 72, "");

struct s_1400016d0_33;
struct s_1418fae30_2;

uint64_t sub_1418fae30(uint64_t a1, struct s_1418fae30_1 *a2, struct s_1418fae30_2 *a3);
uint64_t sub_1418fb010(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
