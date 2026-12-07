#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f95580_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[64];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[6];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[2];
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f95580_0) == 249, "");
#define s_141f95580_1 class_1466fe130

struct class_1466fe130;
struct s_141f95580_0;

void sub_141f95580(struct s_141f95580_0 *a1, struct class_1466fe130 *a2);

#ifdef __cplusplus
}
#endif
