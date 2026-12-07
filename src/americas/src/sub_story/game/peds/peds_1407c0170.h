#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c01b0_32 s_140001550_32
#define s_1407c01b0_33 s_140001140_32
#define s_1407c01b0_34 s_140003a10_33

struct s_1407c0170_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[264];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[16];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0170_0) == 312, "");

struct s_1407c0170_0;

void sub_1407c0170(struct s_1407c0170_0 *a1);
void sub_1407c01b0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
