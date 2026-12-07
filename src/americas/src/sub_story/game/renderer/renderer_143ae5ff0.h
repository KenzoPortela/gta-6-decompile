#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae5ff0_33 s_14002cd70_0

struct s_143ae5ff0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae5ff0_32) == 64, "");
struct s_143ae5ff0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae5ff0_34) == 16, "");
#define s_143ae5ff0_0 class_146528800

#define s_143ae5ff0_0 class_146528800
struct class_146528800;

void sub_143ae5ff0(struct s_143ae5ff0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
