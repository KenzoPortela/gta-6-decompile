#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144805320_0 s_1400ebd90_0
#define s_144805320_32 s_1400ebd90_33
#define s_144805320_3 s_14001b020_1
#define s_144805320_34 s_144293d70_34
#define s_144805320_35 s_144293d70_34
#define s_144805320_36 s_140001140_32
#define s_144805320_37 s_144293d70_34

struct s_144805320_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144805320_33) == 176, "");

struct s_1400ebd90_0;
struct s_14001b020_1;

void sub_144805320(struct s_144805320_0 *a1, void *a2, uint32_t a3, struct s_144805320_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
