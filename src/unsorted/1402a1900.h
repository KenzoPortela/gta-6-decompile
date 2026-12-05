#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a1900_0 s_1400262f0_0
#define s_1402a1900_33 s_14005c700_37

struct s_1402a1900_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[2];
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[1];
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[1];
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[2];
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[1];
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad1_0x1c[2];
            uint8_t f0x1e_8;
            uint8_t _pad1_0x1f[1];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1900_1) == 44, "");
struct s_1402a1900_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1900_32) == 160, "");

struct s_1400262f0_0;
struct s_1402a1900_1;

void *sub_1402a1900(struct s_1402a1900_0 *a1, struct s_1402a1900_1 *a2);

#ifdef __cplusplus
}
#endif
