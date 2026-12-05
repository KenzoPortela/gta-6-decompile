#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140280040_0 s_1400919e0_0
#define s_140280040_32 s_140001550_32
#define s_140280040_33 s_1400019e0_34
#define s_140280040_34 s_140003a10_33
#define s_140280040_35 s_140050480_35
#define s_140280040_36 s_140001440_34
#define s_140280040_37 s_140003a10_33
#define s_140280040_38 s_140050480_35
#define s_140280040_39 s_140050480_35
#define s_140280040_40 s_140005a50_0
#define s_140280040_43 s_140004850_16
#define s_140280040_44 s_140001440_34

struct s_140280040_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280040_1) == 64, "");
struct s_140280040_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[120];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[56];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280040_41) == 248, "");
struct s_140280040_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[88];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280040_42) == 320, "");

struct s_1400919e0_0;
struct s_140280040_1;

extern uint32_t g_147f0ded0;
extern uint32_t g_14a4a1464;
extern uint64_t g_14a4a1468;
extern uint64_t g_14ab775f8;
extern uint64_t g_14ab77640;
extern uint64_t g_14ab7f7d8;

void sub_140280040(struct s_140280040_0 *a1, struct s_140280040_1 *a2);

#ifdef __cplusplus
}
#endif
