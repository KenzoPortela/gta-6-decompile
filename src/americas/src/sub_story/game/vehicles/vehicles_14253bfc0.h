#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253bfc0_33 s_1400016d0_33
#define s_14253bfc0_32 s_14025f410_34
#define s_14253bfc0_35 s_140001440_32
#define s_14253bfc0_36 s_1401044c0_35

struct s_14253bfc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253bfc0_0) == 24, "");
struct s_14253bfc0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253bfc0_34) == 48, "");

struct s_14253bfc0_0;

void sub_14253bfc0(struct s_14253bfc0_0 *a1);

#ifdef __cplusplus
}
#endif
