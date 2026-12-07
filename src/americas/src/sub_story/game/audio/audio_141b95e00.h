#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b95e00_33 s_14000b830_32

struct s_141b95e00_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[57];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[814];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b95e00_32) == 970, "");

int32_t sub_141b95e00(uint64_t a1);

#ifdef __cplusplus
}
#endif
