#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db2db0_1 s_14007c4d0_32
#define s_141db2fa0_0 s_141adc910_0
#define s_141db3040_0 s_141adc910_0

struct s_141db2db0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[10];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[60];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[36];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[36];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint16_t f0xe2_16;
    uint8_t _pad_0xe4[36];
    uint64_t f0x108_64;
    uint16_t f0x110_16;
    uint16_t f0x112_16;
    uint8_t _pad_0x114[36];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[82032];
    uint64_t f0x141b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db2db0_0) == 82360, "");
struct s_141db30e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[6];
            uint16_t f0x1e_16;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db30e0_0) == 40, "");

struct class_1466228f0;
struct s_14007c4d0_32;
struct s_141adc910_0;
struct s_141adc910_0;
struct s_141db30e0_0;

struct s_141db2fa0_0 *sub_141db2fa0(struct s_141db2fa0_0 *a1, uint32_t a2);
struct s_141db3040_0 *sub_141db3040(struct s_141db3040_0 *a1, uint32_t a2);
void sub_141db30e0(struct s_141db30e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
