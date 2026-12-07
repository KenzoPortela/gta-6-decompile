#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e0dfd0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e0dfd0_0) == 32, "");
#define s_145e0dfd0_1 class_1465e7ee8

struct class_1465e7ee8;
struct s_145e0dfd0_0;

void sub_145e0dfd0(struct s_145e0dfd0_0 *a1, struct class_1465e7ee8 *a2);

#ifdef __cplusplus
}
#endif
