#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b610d0_32 s_1406817a0_32
#define s_145b610d0_33 s_14000b5b0_33

struct s_145b610d0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b610d0_1) == 272, "");
#define s_145b61170_0 class_14653ad30

struct class_14635b870;
struct class_14653ad30;
struct s_145b610d0_1;

void sub_145b61170(struct class_14653ad30 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
