#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8ad60_1 s_140001140_32
#define s_140c8ad60_32 s_140001440_32
#define s_140c8ad60_33 s_14000c2f0_34

struct s_140c8ad60_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8ad60_2) == 48, "");

struct s_140001140_32;
struct s_140c8ad60_2;

void class_1463d1380__vf4(uint64_t a1, struct s_140c8ad60_1 *a2, struct s_140c8ad60_2 *a3);

#ifdef __cplusplus
}
#endif
