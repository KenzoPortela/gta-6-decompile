#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b955e0_0 s_140196350_32
#define s_145b955e0_33 s_1400535c0_34
#define s_145b955e0_35 s_1400ebcb0_0

struct s_145b955e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b955e0_32) == 32, "");
struct s_145b955e0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b955e0_34) == 32, "");

struct s_140196350_32;

void sub_145b955e0(struct s_145b955e0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
