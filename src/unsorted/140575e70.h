#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140575e70_32 s_140073030_34
#define s_140575e70_33 s_140003ab0_36
#define s_140575e70_34 s_140038110_0

struct s_140575e70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575e70_0) == 64, "");

struct s_140575e70_0;

void sub_140575e70(struct s_140575e70_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
