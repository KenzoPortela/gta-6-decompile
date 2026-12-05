#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a1390_0 s_1401a0a40_32

struct s_1401a1490_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1490_0) == 120, "");
struct s_1401a14c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint8_t f0x3e_8;
            uint8_t _pad_0x3f[1233];
            uint32_t f0x510_32;
            uint8_t _pad_0x514[12];
            uint64_t f0x520_64;
            uint64_t f0x528_64;
            uint64_t f0x530_64;
            uint64_t f0x538_64;
            uint8_t f0x540_8;
            uint8_t _pad_0x541[15];
            uint64_t f0x550_64;
            uint32_t f0x558_32;
            uint8_t _pad_0x55c[32];
            uint32_t f0x57c_32;
            uint8_t _pad_0x580[16];
            uint8_t f0x590_8;
            uint8_t _pad_0x591[3];
            uint32_t f0x594_32;
            uint8_t _pad_0x598[8];
            uint64_t f0x5a0_64;
            uint8_t f0x5a8_8;
            uint8_t f0x5a9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[16];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[1412];
            uint16_t f0x5a8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[35];
            uint64_t f0x23_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a14c0_0) == 1450, "");

struct s_1401a0a40_32;
struct s_1401a1490_0;
struct s_1401a14c0_0;

void sub_1401a1390(struct s_1401a1390_0 *a1);
void sub_1401a1480(struct s_1401a1490_0 *a1);
int32_t sub_1401a1490(struct s_1401a1490_0 *a1);
void sub_1401a14c0(struct s_1401a14c0_0 *a1);

#ifdef __cplusplus
}
#endif
