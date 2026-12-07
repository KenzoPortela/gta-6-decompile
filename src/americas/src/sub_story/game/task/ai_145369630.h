#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145369630_33 s_1413c71b0_32

struct s_145369630_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145369630_32) == 72, "");
#define s_145369630_0 class_14633bd40

struct class_14633bd40;

uint64_t sub_145369630(struct class_14633bd40 *a1, int8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
