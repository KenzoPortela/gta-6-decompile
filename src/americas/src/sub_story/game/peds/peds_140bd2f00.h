#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd2f00_33 s_140073030_34
#define s_140bd2f00_34 s_140014c20_0

struct s_140bd2f00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2100];
    uint8_t f0x83c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2f00_32) == 2109, "");
struct s_140bd2f00_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2f00_35) == 18, "");

int32_t sub_140bd2f00(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
