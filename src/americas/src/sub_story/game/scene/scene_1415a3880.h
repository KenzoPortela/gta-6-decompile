#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a3880_32 s_14000c2f0_34

struct s_1415a3880_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3880_0) == 40, "");
#define s_1415a3880_1 class_146568df0

struct s_1415a3880_0;
#define s_1415a3880_1 class_146568df0
struct class_146568df0;

void sub_1415a3880(struct s_1415a3880_0 *a1, struct s_1415a3880_1 *a2);

#ifdef __cplusplus
}
#endif
