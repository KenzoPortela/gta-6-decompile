#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402bf850_32 s_14025e3c0_34

struct s_1402bf850_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf850_0) == 28, "");

struct s_1402bf850_0;
#define s_145159650_0 class_14663d2d0
struct class_14663d2d0;

void sub_1402bf850(struct s_1402bf850_0 *a1, uint64_t a2, void *a3, struct s_145159650_0 *a4);

#ifdef __cplusplus
}
#endif
