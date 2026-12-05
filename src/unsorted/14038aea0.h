#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038aea0_1 s_1400016d0_33
#define s_14038aea0_33 s_140049890_33
#define s_14038aea0_35 s_140231120_104

struct s_14038aea0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038aea0_34) == 40, "");
#define s_14038aea0_32 class_1463e5de0

struct s_1400016d0_33;

void sub_14038aea0(void *a1, struct s_14038aea0_1 *a2);

#ifdef __cplusplus
}
#endif
