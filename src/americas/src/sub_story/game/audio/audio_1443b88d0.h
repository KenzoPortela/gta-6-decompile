#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b88d0_32 s_1400016d0_33

struct s_1443b88d0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b88d0_1) == 113, "");
#define s_1443b88d0_0 class_1463ca1c0
#define s_1443b88d0_33 class_146628a10

struct class_146415300;
struct class_1465f6200;

void sub_1443b88d0(struct class_146415300 *a1, struct class_1465f6200 *a2);

#ifdef __cplusplus
}
#endif
