#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e6b370_0 s_140a584c0_0
#define s_141e6b370_32 s_140001550_32
#define s_141e6b370_35 s_1400189b0_35
#define s_141e6b370_36 s_140003a10_33
#define s_141e6b370_37 s_140003a10_33

struct s_141e6b370_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[116];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint64_t f0x144_64;
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6b370_33) == 336, "");
struct s_141e6b370_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[100];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[324];
            uint64_t f0x144_64;
            uint32_t f0x14c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6b370_34) == 336, "");

struct s_140a584c0_0;

void sub_141e6b370(struct s_141e6b370_0 *a1);

#ifdef __cplusplus
}
#endif
