#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d047b0_33 s_1402bc1e0_32

struct s_140d047b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[287];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d047b0_0) == 344, "");
struct s_140d047b0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[42];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[2];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[2];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[79];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[12];
            uint8_t f0xfc_8;
            uint8_t f0xfd_8;
            uint8_t f0xfe_8;
            uint8_t _pad_0xff[1];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[40];
            uint64_t f0x130_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint16_t f0x88_16;
            uint8_t _pad1_0x8a[114];
            uint32_t f0xfc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d047b0_32) == 312, "");

struct s_140d047b0_0;

void *sub_140d047b0(struct s_140d047b0_0 *a1);

#ifdef __cplusplus
}
#endif
