#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bfdef0_0 s_1402ad2d0_0
#define s_140bfdef0_32 s_140068c00_35

struct s_140bfde80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfde80_32) == 24, "");
#define s_140bfde80_0 class_146393bb0

struct class_146393bb0;
struct s_1402ad2d0_0;

uint64_t sub_140bfdef0(struct s_140bfdef0_0 *a1, struct class_146393bb0 *a2);

#ifdef __cplusplus
}
#endif
