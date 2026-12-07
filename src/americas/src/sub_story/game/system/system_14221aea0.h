#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14221aea0_0 s_140026960_0
#define s_14221aea0_32 s_140001550_32

struct s_14221aea0_33 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221aea0_33) == 1328, "");

struct s_140026960_0;

uint64_t sub_14221aea0(struct s_14221aea0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
