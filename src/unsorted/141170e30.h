#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141170e30_1 s_140adf960_34
#define s_141170e30_32 s_1400065c0_32

struct s_141170e30_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170e30_2) == 24, "");
struct s_141170e50_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170e50_0) == 72, "");
#define s_141170e50_32 class_14663d2d0

struct s_140adf960_34;
struct s_141170e30_2;
struct s_141170e50_0;

void sub_141170e30(uint64_t a1, struct s_141170e30_1 *a2, struct s_141170e30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141170e50(struct s_141170e50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
