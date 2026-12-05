#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140daaba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daaba0_32) == 368, "");

#define s_140daac10_0 class_146393b60
struct class_146393b60;

void sub_140daaba0(struct s_140daac10_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
