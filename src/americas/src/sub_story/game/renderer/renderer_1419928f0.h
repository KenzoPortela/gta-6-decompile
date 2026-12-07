#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141992af0_0 s_141400340_38
#define s_141992b00_2 s_140123730_33
#define s_141992b00_33 s_1400668b0_32

struct s_141992940_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992940_0) == 348, "");
struct s_141992b00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[80];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[80];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[6];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[2];
            uint16_t f0x15a_16;
            uint8_t _pad_0x15c[4];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[2];
            uint16_t f0x16a_16;
            uint8_t _pad_0x16c[4];
            uint64_t f0x170_64;
            uint16_t f0x178_16;
            uint16_t f0x17a_16;
            uint8_t _pad_0x17c[4];
            uint64_t f0x180_64;
            uint16_t f0x188_16;
            uint16_t f0x18a_16;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[3];
            uint8_t f0x1a7_8;
            uint64_t f0x1a8_64;
            uint16_t f0x1b0_16;
            uint16_t f0x1b2_16;
            uint8_t _pad_0x1b4[4];
            uint32_t f0x1b8_32;
            uint8_t f0x1bc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[376];
            uint32_t f0x178_32;
            uint8_t _pad1_0x17c[12];
            uint32_t f0x188_32;
            uint8_t _pad1_0x18c[36];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992b00_0) == 445, "");
struct s_141992b00_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992b00_32) == 56, "");

struct s_141992940_0;
struct s_141400340_38;
struct s_141992b00_0;
struct s_140123730_33;

void sub_1419928f0(void *a1);
void sub_141992940(struct s_141992940_0 *a1, void *a2);
void sub_141992af0(struct s_141992af0_0 *a1);
void sub_141992b00(struct s_141992b00_0 *a1, void *a2, struct s_141992b00_2 *a3);

#ifdef __cplusplus
}
#endif
