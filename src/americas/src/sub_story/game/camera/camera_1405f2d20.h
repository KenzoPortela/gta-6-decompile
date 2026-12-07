#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405f2d20_0 s_14002dec0_36
#define s_1405f2d20_33 s_140001440_32
#define s_1405f2d20_35 s_14003eee0_32

struct s_1405f2d20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2d20_32) == 32, "");
struct s_1405f2d20_34 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2d20_34) == 28280, "");

struct s_14002dec0_36;

void *sub_1405f2d20(struct s_1405f2d20_0 *a1);

#ifdef __cplusplus
}
#endif
