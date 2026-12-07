#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b1aae0_33 s_1400016d0_33
#define s_145302dc0_1 s_1400016d0_33

struct s_145b1aae0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[314];
    uint8_t f0x14e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1aae0_32) == 335, "");

struct class_146325680;
struct s_1400016d0_33;

void sub_145b1ab60(struct s_145302dc0_1 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
