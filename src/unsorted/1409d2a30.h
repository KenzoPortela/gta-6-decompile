#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d2a70_0 s_1409d2a30_0

struct s_1409d2a30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[20];
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint16_t f0x60_16;
            uint8_t f0x62_8;
            uint8_t f0x63_8;
            uint8_t f0x64_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[4];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[44];
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2a30_0) == 101, "");

struct s_1409d2a30_0;
struct s_1409d2a30_0;

uint64_t sub_1409d2a30(struct s_1409d2a30_0 *a1);
uint64_t sub_1409d2a70(struct s_1409d2a70_0 *a1);

#ifdef __cplusplus
}
#endif
