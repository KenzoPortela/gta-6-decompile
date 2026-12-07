#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140165640_33 s_1400ce2c0_32
#define s_144dd2b90_0 s_1402f3050_36

struct s_140165640_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[64];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[1];
            uint16_t f0x56_16;
            uint8_t _pad_0x58[72];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t _pad_0xb4[4];
            uint16_t f0xb8_16;
            uint16_t f0xba_16;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165640_1) == 192, "");
struct s_140165640_32 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[164];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165640_32) == 420, "");

struct s_140165640_1;
struct s_1402f3050_36;

void sub_140165640(struct s_144dd2b90_0 *a1, struct s_140165640_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
