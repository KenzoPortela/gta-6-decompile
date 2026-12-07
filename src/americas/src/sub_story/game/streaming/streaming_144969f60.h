#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144969f60_1 s_14005bce0_47

struct s_144969f60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144969f60_0) == 15160, "");
struct s_144969f90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144969f90_32) == 16, "");
struct s_144969f90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144969f90_33) == 24, "");

struct s_144969f60_0;
struct s_14005bce0_47;

void sub_144969f60(struct s_144969f60_0 *a1, struct s_144969f60_1 *a2);
void sub_144969f90(void *a1);

#ifdef __cplusplus
}
#endif
