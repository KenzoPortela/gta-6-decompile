#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebd140_0 s_14026f7a0_0
#define s_144ebd140_16 s_14001a900_33
#define s_144ebd140_32 s_140005030_32
#define s_144ebd140_34 s_14001a900_33

struct s_144ebd140_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebd140_33) == 16, "");

struct s_14026f7a0_0;

void sub_144ebd140(struct s_144ebd140_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
