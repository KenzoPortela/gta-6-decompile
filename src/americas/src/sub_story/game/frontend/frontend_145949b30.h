#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145949bf0_0 s_142a82f80_0
#define s_145949bf0_1 s_142a82f80_32

struct s_145949be0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145949be0_0) == 16, "");

struct class_1461a1ac0;
struct class_146310f80;
struct s_145949be0_0;
struct s_142a82f80_0;
struct s_142a82f80_32;

void sub_145949be0(struct s_145949be0_0 *a1, struct class_146310f80 *a2);
void sub_145949bf0(struct s_145949bf0_0 *a1, struct s_145949bf0_1 *a2);

#ifdef __cplusplus
}
#endif
