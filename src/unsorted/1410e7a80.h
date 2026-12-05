#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e7a90_33 s_1402018a0_1

struct s_1410e7a90_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7a90_32) == 88, "");
#define s_1410e7a90_0 class_1465c4700

struct class_1465c4700;

void sub_1410e7a90(struct class_1465c4700 *a1);
uint64_t sub_1410e7d10(void *a1);

#ifdef __cplusplus
}
#endif
