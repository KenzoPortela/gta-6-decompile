#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140454290_1 s_1400919e0_0
#define s_140454290_2 s_1402cbb80_37
#define s_140454290_33 s_140454290_32
#define s_140454a40_0 s_1400919e0_0

struct s_140454290_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[132];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[20];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[436];
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint8_t _pad_0x2e0[848];
            uint32_t f0x630_32;
            uint8_t _pad_0x634[104];
            uint32_t f0x69c_32;
            uint8_t _pad_0x6a0[64];
            uint8_t f0x6e0_8;
            uint8_t _pad_0x6e1[28];
            uint8_t f0x6fd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint64_t f0xd8_64;
            uint8_t _pad1_0xe0[40];
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454290_0) == 1790, "");
struct s_140454290_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[49];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454290_32) == 154, "");

struct s_140454290_0;
struct s_1400919e0_0;
struct s_1402cbb80_37;
struct s_1400919e0_0;
struct s_140454a40_3;

extern const uint8_t g_14655c9c0[];
extern const uint8_t g_14655c9e0[];
extern const v256_t g_14655ca80;
extern const v256_t g_14655caa0;

int32_t sub_140454290(struct s_140454290_0 *a1, struct s_140454290_1 *a2, struct s_140454290_2 *a3);
void sub_140454920(struct s_140454a40_0 *a1, void *a2, struct s_140454a40_3 *a3);
void sub_140454950(void *a1, uint64_t a2);
void sub_1404549b0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
