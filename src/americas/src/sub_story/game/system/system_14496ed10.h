#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496ed10_1 s_1400065c0_32
#define s_14496ed20_33 s_14001ccd0_0

struct s_14496ed20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ed20_32) == 20, "");

#define s_1408c8140_0 class_146696f80
struct class_146696f80;
struct s_1400065c0_32;

void sub_14496ed10(struct s_1408c8140_0 *a1, struct s_14496ed10_1 *a2, uint64_t a3);
void sub_14496ed20(void *a1);

#ifdef __cplusplus
}
#endif
