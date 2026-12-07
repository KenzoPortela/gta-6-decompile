#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140062b50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[30];
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[142];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[3];
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[11];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t _pad_0xe4[9];
            uint8_t f0xed_8;
            uint8_t f0xee_8;
            uint8_t _pad_0xef[17];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[1];
            uint8_t f0x111_8;
            uint8_t _pad_0x112[1];
            uint8_t f0x113_8;
            uint8_t f0x114_8;
            uint8_t f0x115_8;
            uint8_t f0x116_8;
            uint8_t f0x117_8;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint16_t f0x120_16;
            uint8_t _pad_0x122[9];
            uint8_t f0x12b_8;
            uint8_t f0x12c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140062b50_0) == 301, "");

struct s_140062b50_0;

float sub_140062b50(struct s_140062b50_0 *a1);

#ifdef __cplusplus
}
#endif
