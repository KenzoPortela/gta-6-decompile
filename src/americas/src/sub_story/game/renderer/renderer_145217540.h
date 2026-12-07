#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145217540_33 s_14003eee0_32
#define s_145217540_34 s_140001830_35
#define s_145217540_35 s_1400095e0_32

struct s_145217540_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145217540_32) == 26, "");

void sub_145217540(void);

#ifdef __cplusplus
}
#endif
