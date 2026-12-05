#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402b5780_32 s_14003f3f0_0

struct s_1402b5780_2 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5780_2) == 216, "");
struct s_1402b5780_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[960];
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
    uint64_t f0x3d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5780_33) == 992, "");
#define s_1402b5780_0 class_146186550

#define s_1402b5780_0 class_146186550
struct class_146186550;
struct s_1402b5780_2;

void sub_1402b5780(struct s_1402b5780_0 *a1, uint32_t a2, struct s_1402b5780_2 *a3);

#ifdef __cplusplus
}
#endif
