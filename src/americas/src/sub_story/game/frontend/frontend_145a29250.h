#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a29250_1 s_141cd3dc0_1
#define s_145a29250_32 s_140014c20_0
#define s_145a29250_33 s_140014c20_0
#define s_141cd3dc0_0 s_140003fc0_0
#define s_141cd3dc0_1 s_1400155c0_1

struct s_145a29250_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a29250_3) == 16, "");

struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_145a29250_3;

void sub_145a29250(struct s_141cd3dc0_0 *a1, struct s_145a29250_1 *a2, uint64_t a3, struct s_145a29250_3 *a4);

#ifdef __cplusplus
}
#endif
