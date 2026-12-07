#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965a70_33 s_1400065c0_32

struct s_144965a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965a70_0) == 16, "");
struct s_144965a70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965a70_32) == 12, "");

struct s_144965a70_0;

void sub_1449658b0(void *a1, void *a2, int32_t a3);
void *sub_144965a70(struct s_144965a70_0 *a1);

#ifdef __cplusplus
}
#endif
