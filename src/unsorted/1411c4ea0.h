#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c4f80_32 s_1400016d0_33
#define s_1411c4ea0_32 s_1409602b0_33
#define s_140792c10_1 s_1400016d0_33
#define s_144fe47a0_0 s_1400016d0_33

struct s_1411c4f80_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f80_0) == 74, "");

struct class_146330040;
struct s_1400016d0_33;
struct s_1411c4f80_0;
struct s_1400016d0_33;

uint64_t sub_1411c4f30(struct s_144fe47a0_0 *a1);
void *sub_1411c4f40(struct s_144fe47a0_0 *a1);
void sub_1411c4f80(struct s_1411c4f80_0 *a1, void *a2, struct s_140792c10_1 *a3, void *a4);

#ifdef __cplusplus
}
#endif
