#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a4e250_0 s_140003fc0_0
#define s_145a4e2d0_0 s_140003fc0_0

struct s_145a4e1b0_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[56];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4e1b0_0) == 424, "");

struct s_145a4e1b0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_145a4e1b0(struct s_145a4e1b0_0 *a1);
void sub_145a4e250(struct s_145a4e250_0 *a1);
void sub_145a4e2d0(struct s_145a4e2d0_0 *a1);

#ifdef __cplusplus
}
#endif
