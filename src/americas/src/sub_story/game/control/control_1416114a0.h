#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411e4d90_1 s_140007b80_0
#define s_145224ba0_1 s_1400016d0_33

struct s_141611520_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[976];
            uint8_t f0x3d0_8;
            uint8_t _pad_0x3d1[9];
            uint8_t f0x3da_8;
            uint8_t _pad_0x3db[293];
            uint64_t f0x500_64;
            uint32_t f0x508_32;
            uint32_t f0x50c_32;
            uint32_t f0x510_32;
            uint64_t f0x514_64;
            uint64_t f0x51c_64;
            uint8_t f0x524_8;
            uint64_t f0x525_64;
            uint8_t _pad_0x52d[3];
            uint16_t f0x530_16;
            uint8_t _pad_0x532[1];
            uint32_t f0x533_32;
            uint16_t f0x537_16;
            uint32_t f0x539_32;
            uint16_t f0x53d_16;
            uint8_t f0x53f_8;
            uint32_t f0x540_32;
            uint8_t f0x544_8;
            uint64_t f0x545_64;
            uint16_t f0x54d_16;
            uint8_t _pad_0x54f[141];
            uint32_t f0x5dc_32;
            uint16_t f0x5e0_16;
            uint8_t _pad_0x5e2[2];
            uint32_t f0x5e4_32;
            uint64_t f0x5e8_64;
            uint64_t f0x5f0_64;
            uint8_t f0x5f8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1324];
            uint32_t f0x52c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611520_0) == 1529, "");

struct class_1466e0030;
struct s_140007b80_0;
struct s_1400016d0_33;

extern const uint8_t g_1466e0030[];
extern uint8_t g_14a94e1c8[];

void sub_141611520(struct class_1466e0030 *a1);

#ifdef __cplusplus
}
#endif
