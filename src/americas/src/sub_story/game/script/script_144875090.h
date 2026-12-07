#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144875090_32 s_140040480_0
#define s_144875090_34 s_140001440_34
#define s_145e741e0_3 s_1400016d0_33

struct s_144875090_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[22];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[16];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[4];
            uint16_t f0x54_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144875090_33) == 86, "");
#define s_144875090_35 class_146628a10

struct s_1400016d0_33;

uint64_t sub_144875090(uint32_t a1, uint32_t a2, uint32_t a3, struct s_145e741e0_3 *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
