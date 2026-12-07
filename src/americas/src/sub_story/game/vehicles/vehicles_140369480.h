#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140369480_32 s_1401fc5c0_39
#define s_140369480_33 s_14012a2a0_2

struct s_140369480_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[11];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[9];
            uint8_t f0x31_8;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[129];
            uint32_t f0xc4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369480_0) == 200, "");

struct s_140369480_0;

int8_t sub_140369480(struct s_140369480_0 *a1);

#ifdef __cplusplus
}
#endif
