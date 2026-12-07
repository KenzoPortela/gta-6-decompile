#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447349f0_32 s_140001440_32
#define s_1447349f0_34 s_1407d4710_36
#define s_1447349f0_35 s_14000b5b0_33

struct s_1447349f0_33 {
    uint8_t _pad_0x0[6272];
    uint64_t f0x1880_64;
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447349f0_33) == 6288, "");

uint64_t sub_1447349f0(void *a1);

#ifdef __cplusplus
}
#endif
