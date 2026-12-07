#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b2970_32 s_1400065c0_32

struct s_1407b2970_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2970_1) == 15160, "");

struct class_1465e29a0;
struct s_1407b2970_1;

uint64_t sub_1407b29c0(struct class_1465e29a0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
