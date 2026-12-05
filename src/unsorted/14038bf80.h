#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038bf80_32 s_1403303f0_43
#define s_14038bf80_35 s_1403303f0_43
#define s_14038bf80_36 s_140001440_32

struct s_14038bf80_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bf80_33) == 24, "");
struct s_14038bf80_34 {
    uint8_t _pad_0x0[3161];
    uint8_t f0xc59_8;
    uint8_t _pad_0xc5a[4];
    uint8_t f0xc5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bf80_34) == 3167, "");
#define s_14038bf80_0 class_146544240

#define s_14038bf80_0 class_146544240
struct class_146544240;

void sub_14038bf80(struct s_14038bf80_0 *a1);

#ifdef __cplusplus
}
#endif
