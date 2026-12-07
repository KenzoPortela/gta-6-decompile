#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409f0f70_0 {
    uint8_t _pad_0x0[2270];
    uint8_t f0x8de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0f70_0) == 2271, "");

struct s_1409f0f70_0;
#define s_1454817e0_0 class_1463fa7b8
struct class_1463fa7b8;

__regs_t sub_1409f0f40(struct s_1454817e0_0 *a1, uint8_t a2);
void sub_1409f0f70(struct s_1409f0f70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
