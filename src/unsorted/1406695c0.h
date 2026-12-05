#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406695c0_32 s_140001550_32
#define s_1406695c0_33 s_140003a10_33
#define s_1406695c0_35 s_14002eb40_36
#define s_141323950_0 s_1400016d0_33

struct s_1406695c0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406695c0_34) == 128, "");

struct s_1400016d0_33;

void *sub_1406695c0(struct s_141323950_0 *a1);

#ifdef __cplusplus
}
#endif
