#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd4800_32 s_14004a9e0_33
#define s_142cd4800_33 s_140002320_36

struct s_142cd4800_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd4800_1) == 272, "");

struct s_142cd4800_1;

uint64_t class_146360420__vf21(uint64_t a1, struct s_142cd4800_1 *a2);

#ifdef __cplusplus
}
#endif
