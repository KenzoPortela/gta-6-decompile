#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005b8c0_32 s_140040120_33
#define s_14005b8c0_33 s_140040120_33
#define s_14005b8c0_34 s_140040120_33
#define s_14005b8c0_35 s_140040120_33
#define s_14005b8c0_37 s_14005b8c0_36
#define s_14005b8c0_38 s_14005b8c0_36
#define s_14005b8c0_39 s_14005b8c0_36

struct s_14005b8c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[48];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b8c0_0) == 184, "");
struct s_14005b8c0_36 {
    uint8_t _pad_0x0[54];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b8c0_36) == 56, "");

struct s_14005b8c0_0;

float sub_14005b8c0(struct s_14005b8c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
