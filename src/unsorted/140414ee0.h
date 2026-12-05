#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140414ee0_35 s_1400016d0_33
#define s_140414ee0_34 s_14002cd70_0
#define s_140414ee0_0 s_140095710_0
#define s_140414ee0_1 s_1400d0610_32
#define s_140414ee0_32 s_140411110_33
#define s_140414ee0_33 s_1400095a0_32
#define s_140414ee0_36 s_140061300_0
#define s_140414ee0_37 s_140096f50_41

struct s_140414ee0_38 {
    uint8_t _pad_0x0[4506];
    uint8_t f0x119a_8;
    uint8_t _pad_0x119b[19];
    uint16_t f0x11ae_16;
    uint8_t _pad_0x11b0[228];
    uint32_t f0x1294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414ee0_38) == 4760, "");

struct s_140095710_0;
struct s_1400d0610_32;

void sub_140414ee0(struct s_140414ee0_0 *a1, struct s_140414ee0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
