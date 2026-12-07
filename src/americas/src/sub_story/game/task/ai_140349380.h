#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140349380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[576];
            union { uint32_t f0x280_32; float f0x280_f32; };
            uint8_t _pad_0x284[12];
            uint8_t f0x290_8;
            uint8_t f0x291_8;
            uint8_t _pad_0x292[990];
            uint16_t f0x670_16;
            uint16_t f0x672_16;
            uint16_t f0x674_16;
            uint16_t f0x676_16;
            uint16_t f0x678_16;
            uint16_t f0x67a_16;
            uint8_t _pad_0x67c[4];
            uint32_t f0x680_32;
            uint8_t f0x684_8;
            uint8_t _pad_0x685[7];
            uint8_t f0x68c_8;
            uint8_t f0x68d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1664];
            uint64_t f0x680_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349380_0) == 1678, "");

struct s_140349380_0;

int8_t sub_140349380(struct s_140349380_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
