#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b5bea0_0 s_144521640_0
#define s_145b5be80_0 s_140be1400_0
#define s_145b5bf20_32 s_140001550_32
#define s_145b5bf20_33 s_140003a10_33
#define s_145b5bf20_34 s_140003fc0_33
#define s_145b5bf20_35 s_140003a10_33
#define s_145b5bf20_36 s_140003a10_33
#define s_145b5bf20_37 s_140003a10_33
#define s_145b5bf20_38 s_140003a10_33
#define s_145b5c1d0_0 s_140004550_1
#define s_145b5c210_0 s_140beead0_0

struct s_145b5bf20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[36];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[20];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[16];
            uint64_t f0xdc_64;
            uint64_t f0xe4_64;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[19];
            uint64_t f0x10c_64;
            uint16_t f0x114_16;
            uint8_t _pad_0x116[2];
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint8_t _pad_0x11d[3];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[8];
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint64_t f0x13c_64;
            uint8_t _pad_0x144[9020];
            uint16_t f0x2480_16;
            uint8_t _pad_0x2482[28];
            uint8_t f0x249e_8;
            uint8_t _pad_0x249f[1];
            uint64_t f0x24a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[295];
            uint32_t f0x127_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5bf20_0) == 9384, "");
struct s_145b5c1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15];
    uint32_t f0x17_32;
    uint8_t _pad_0x1b[1];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5c1f0_0) == 36, "");
struct s_145b5c250_0 {
    uint8_t _pad_0x0[8336];
    uint32_t f0x2090_32;
    uint8_t _pad_0x2094[508];
    uint64_t f0x2290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5c250_0) == 8856, "");

struct class_146627820;
struct s_140be1400_0;
struct s_144521640_0;
struct s_145b5bf20_0;
struct s_140004550_1;
struct s_145b5c1f0_0;
struct s_140beead0_0;
struct s_145b5c250_0;

extern const uint8_t g_1466286a8[];

void sub_145b5bbc0(void);
int8_t sub_145b5be70(void);
struct s_145b5be80_0 *sub_145b5be80(struct s_145b5be80_0 *a1);
struct s_145b5bea0_0 *sub_145b5bea0(struct s_145b5bea0_0 *a1);
struct s_145b5bf20_0 *sub_145b5bf20(struct s_145b5bf20_0 *a1);
struct s_145b5c1d0_0 *sub_145b5c1d0(struct s_145b5c1d0_0 *a1);
struct s_145b5c1f0_0 *sub_145b5c1f0(struct s_145b5c1f0_0 *a1, void *a2);
struct s_145b5c210_0 *sub_145b5c210(struct s_145b5c210_0 *a1);
struct s_145b5c250_0 *sub_145b5c250(struct s_145b5c250_0 *a1);

#ifdef __cplusplus
}
#endif
