#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccafe0_32 s_140123730_33
#define s_143ccafe0_33 s_140040120_33

struct s_143ccafe0_0 {
    uint8_t _pad_0x0[11840];
    uint64_t f0x2e40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccafe0_0) == 11848, "");
#define s_143ccafe0_1 class_1462fb020

struct class_1462fb020;
struct s_143ccafe0_0;

void sub_143ccafe0(struct s_143ccafe0_0 *a1, struct class_1462fb020 *a2);

#ifdef __cplusplus
}
#endif
