#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140da0510_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0510_32) == 32, "");
#define s_140da0510_0 class_146324550

struct class_146324550;

extern uint64_t g_14ab6c858;

void sub_140da0510(struct class_146324550 *a1);

#ifdef __cplusplus
}
#endif
