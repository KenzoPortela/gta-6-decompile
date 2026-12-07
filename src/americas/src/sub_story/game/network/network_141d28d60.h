#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d28d60_33 s_140005030_32
#define s_141d28d60_34 s_1401279b0_32

struct s_141d28d60_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d28d60_32) == 24, "");
#define s_141d28d60_0 class_1465facf0

#define s_141d28d60_0 class_1465facf0
struct class_1465facf0;

void sub_141d28d60(struct s_141d28d60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
