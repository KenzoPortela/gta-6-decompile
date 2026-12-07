#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aec590_32 s_1400016d0_33
#define s_141aec590_34 s_14014bcc0_33
#define s_141aec590_0 s_141667fe0_0

struct s_141aec590_33 {
    uint8_t _pad_0x0[7680];
    uint32_t f0x1e00_32;
    uint8_t _pad_0x1e04[20580];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aec590_33) == 28280, "");

struct class_1463c9130;

void sub_141aec590(struct class_1463c9130 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
