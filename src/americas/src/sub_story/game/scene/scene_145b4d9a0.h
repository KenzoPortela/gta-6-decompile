#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b4d9b0_32 s_1405dbe70_32

struct s_145b4d9b0_33 {
    uint8_t _pad_0x0[1400];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4d9b0_33) == 1408, "");
struct s_145b4d9b0_34 {
    uint8_t _pad_0x0[14];
    uint32_t f0xe_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4d9b0_34) == 18, "");
#define s_145b4d9b0_0 class_146627820
#define s_145b4d9b0_1 class_146627d10
#define s_145b4d9a0_1 class_146627e80

struct class_146627820;
struct class_146627d10;

void sub_145b4d9a0(struct class_146627820 *a1, struct class_146627d10 *a2);
void sub_145b4d9b0(struct class_146627820 *a1, struct class_146627d10 *a2);

#ifdef __cplusplus
}
#endif
