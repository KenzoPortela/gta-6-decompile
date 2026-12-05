#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140034db0_0 s_140034d40_0

struct s_140034e90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140034e90_0) == 12, "");
struct s_140034e90_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t _pad_0x3e[2];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[48];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[12];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[448];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[72];
            uint64_t f0x2b0_64;
            uint64_t f0x2b8_64;
            uint8_t _pad_0x2c0[8];
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[4108];
            uint32_t f0x12d8_32;
            uint8_t _pad_0x12dc[10420];
            uint64_t f0x3b90_64;
            uint8_t _pad_0x3b98[8];
            uint64_t f0x3ba0_64;
            uint64_t f0x3ba8_64;
            uint64_t f0x3bb0_64;
            uint64_t f0x3bb8_64;
            uint64_t f0x3bc0_64;
            uint32_t f0x3bc8_32;
            uint32_t f0x3bcc_32;
            uint8_t _pad_0x3bd0[9968];
            uint8_t f0x62c0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint16_t f0x3c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140034e90_1) == 25281, "");

struct s_140034d40_0;
struct s_140034e90_0;
struct s_140034e90_1;
struct s_14526d4f0_0;

void sub_140034db0(struct s_140034db0_0 *a1, uint32_t a2, struct s_140034e90_1 *a3);
void sub_140034e40(struct s_14526d4f0_0 *a1, struct s_140034e90_1 *a2);
struct s_140034e90_0 *sub_140034e90(struct s_140034e90_0 *a1, struct s_140034e90_1 *a2);

#ifdef __cplusplus
}
#endif
