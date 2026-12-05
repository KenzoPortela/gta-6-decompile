#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e6750_35 s_140004430_0
#define s_1402e6750_40 s_140006660_38
#define s_1402e6750_32 s_140001550_32
#define s_1402e6750_33 s_140003a10_33
#define s_1402e6750_36 s_140003a10_33
#define s_1402e6750_38 s_14007cb10_32

struct s_1402e6750_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[27];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6750_0) == 58, "");
struct s_1402e6750_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6750_34) == 4800, "");
struct s_1402e6750_37 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[52];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[23];
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[7];
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[4];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6750_37) == 234, "");
struct s_1402e6750_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6750_39) == 13, "");

struct s_1402e6750_0;

extern v128_t g_147c17890;

void sub_1402e6750(struct s_1402e6750_0 *a1);

#ifdef __cplusplus
}
#endif
