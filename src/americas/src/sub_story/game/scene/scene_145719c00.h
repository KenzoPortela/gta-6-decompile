#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145719c00_33 s_140007210_32

struct s_145719c00_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719c00_32) == 128, "");

uint64_t sub_145719c00(uint8_t a1);
int32_t sub_145719c70(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
