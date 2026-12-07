#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544edc0_1 s_14002eb40_35
#define s_14544edc0_16 s_141708240_42

struct s_14544edc0_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544edc0_32) == 328, "");

struct class_14667af70;

void sub_14544edc0(uint64_t a1, struct class_14667af70 *a2);

#ifdef __cplusplus
}
#endif
