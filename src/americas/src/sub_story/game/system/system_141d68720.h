#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d68720_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[188];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d68720_32) == 257, "");
#define s_141d68720_0 class_14639a458

struct class_14639a458;

void sub_141d68720(struct class_14639a458 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
