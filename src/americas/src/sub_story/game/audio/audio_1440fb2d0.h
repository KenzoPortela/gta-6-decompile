#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fb2d0_0 s_1400016d0_33
#define s_1440fb2d0_37 s_1400016d0_33
#define s_1440fb2d0_36 s_1400b3550_1
#define s_1440fb2d0_38 s_14254e910_2
#define s_1440fb2d0_39 s_14254e910_37
#define s_1440fb2d0_34 s_140003730_35
#define s_1440fb2d0_35 s_140001440_34

struct s_1440fb2d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb2d0_32) == 48, "");
struct s_1440fb2d0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb2d0_33) == 144, "");

struct s_1400016d0_33;

void sub_1440fb2d0(struct s_1440fb2d0_0 *a1);

#ifdef __cplusplus
}
#endif
