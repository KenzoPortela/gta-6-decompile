#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c6700_32 s_140049890_33

struct s_1400c6700_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6700_33) == 72, "");

int32_t sub_1400c6700(uint64_t a1);

#ifdef __cplusplus
}
#endif
