#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d1750_33 s_14001a900_38
#define s_1445d1750_34 s_14458d630_33
#define s_1445d1750_35 s_140003730_35

struct s_1445d1750_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d1750_0) == 232, "");
struct s_1445d1750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d1750_32) == 24, "");

struct s_1445d1750_0;

void sub_1445d1750(struct s_1445d1750_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
