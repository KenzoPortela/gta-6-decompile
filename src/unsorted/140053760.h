#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140053760_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[5];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053760_0) == 154, "");
struct s_140053760_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053760_32) == 48, "");
struct s_140053760_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[14];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[104];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053760_33) == 225, "");

struct s_140053760_0;

void sub_140053760(struct s_140053760_0 *a1);

#ifdef __cplusplus
}
#endif
