#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140695ec0_0 s_1400016d0_33
#define s_140695ec0_33 s_1400ca040_32

struct s_140695ec0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140695ec0_32) == 40, "");

struct s_1400016d0_33;

int8_t sub_140695ec0(struct s_140695ec0_0 *a1);

#ifdef __cplusplus
}
#endif
