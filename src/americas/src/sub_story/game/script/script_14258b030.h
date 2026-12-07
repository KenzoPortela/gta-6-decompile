#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14258b030_32 s_140014c20_0

struct s_14258b030_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258b030_1) == 24, "");

struct s_14258b030_1;

int8_t sub_14258b030(uint64_t a1, struct s_14258b030_1 *a2);

#ifdef __cplusplus
}
#endif
