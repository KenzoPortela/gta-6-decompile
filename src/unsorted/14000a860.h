#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000a860_1 s_1400016d0_33
#define s_14000a860_33 s_1400016d0_33
#define s_14000a860_34 s_1400016d0_33

struct s_14000a860_35 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a860_35) == 4264, "");
struct s_14000a860_36 {
    uint8_t _pad_0x0[15193];
    uint8_t f0x3b59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a860_36) == 15194, "");
#define s_14000a860_32 class_1461f7650
#define s_14000a860_0 class_1466cd530

struct class_1466cd530;
struct s_1400016d0_33;

void sub_14000a860(struct class_1466cd530 *a1, struct s_14000a860_1 *a2);

#ifdef __cplusplus
}
#endif
