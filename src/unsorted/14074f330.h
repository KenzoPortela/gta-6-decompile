#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074f330_32 s_1400016d0_33

struct s_14074f330_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[108];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[48];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            union { uint32_t f0x120_32; float f0x120_f32; };
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint8_t f0x130_8;
            uint8_t f0x131_8;
            uint8_t f0x132_8;
            uint8_t f0x133_8;
            uint8_t f0x134_8;
            uint8_t f0x135_8;
            uint8_t f0x136_8;
            uint8_t f0x137_8;
            uint8_t f0x138_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint64_t f0x128_64;
            uint8_t _pad1_0x130[5];
            uint16_t f0x135_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f330_0) == 313, "");
struct s_14074f330_33 {
    uint8_t _pad_0x0[3662];
    uint8_t f0xe4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f330_33) == 3663, "");

struct s_14074f330_0;

uint64_t sub_14074f330(struct s_14074f330_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
