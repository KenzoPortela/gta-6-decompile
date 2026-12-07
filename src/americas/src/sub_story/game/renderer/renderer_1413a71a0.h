#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a71c0_0 s_14002cd70_36
#define s_1413a71c0_32 s_14076ac80_1

struct s_1413a71a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a71a0_0) == 16, "");

struct s_1413a71a0_0;
struct s_14002cd70_36;

void sub_1413a71a0(struct s_1413a71a0_0 *a1);
void sub_1413a71c0(struct s_1413a71c0_0 *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
