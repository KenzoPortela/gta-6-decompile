#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496ada0_33 s_14001ccd0_0

struct s_14496ada0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ada0_0) == 16, "");
struct s_14496ada0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ada0_32) == 12, "");

#define s_1408c8980_0 class_146696f80
struct class_146696f80;
struct s_14496ada0_0;

void sub_14496ad80(struct s_1408c8980_0 *a1, void *a2, uint32_t a3);
void *sub_14496ada0(struct s_14496ada0_0 *a1);

#ifdef __cplusplus
}
#endif
