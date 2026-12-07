#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce4f30_32 s_140007b80_0
#define s_143ce4fd0_32 s_140014c50_0

struct s_143ce4f30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4f30_0) == 16, "");
struct s_143ce4fd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4fd0_0) == 16, "");

struct s_143ce4f30_0;
struct s_143ce4fd0_0;

void sub_143ce4f20(uint64_t a1, uint64_t a2);
uint64_t sub_143ce4f30(struct s_143ce4f30_0 *a1);
void sub_143ce4fc0(uint64_t a1, uint64_t a2);
uint64_t sub_143ce4fd0(struct s_143ce4fd0_0 *a1);

#ifdef __cplusplus
}
#endif
