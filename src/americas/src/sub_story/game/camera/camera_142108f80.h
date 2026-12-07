#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142108f80_35 s_1400016d0_33
#define s_142108f80_33 s_1413a8250_32
#define s_142108f80_32 s_14197f9d0_33

struct s_142108f80_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142108f80_34) == 64, "");
#define s_142108f80_0 class_1466605f0

struct class_1466605f0;

int8_t sub_142108f80(struct class_1466605f0 *a1);

#ifdef __cplusplus
}
#endif
