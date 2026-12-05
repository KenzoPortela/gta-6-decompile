#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050ee90_33 s_1400ffa50_34
#define s_14050ee90_34 s_140082520_32
#define s_14050ee90_35 s_1400df830_33

struct s_14050ee90_32 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ee90_32) == 280, "");

void sub_14050ee90(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
