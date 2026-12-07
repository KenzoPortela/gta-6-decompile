#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422989e0_0 s_142298940_0

struct s_142298940_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298940_0) == 40, "");
struct s_142298940_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[40];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298940_32) == 82, "");
struct s_1422989e0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[39];
            uint16_t f0x50_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422989e0_32) == 82, "");

struct s_142298940_0;
struct s_142298940_0;

int32_t sub_142298940(struct s_142298940_0 *a1);
int32_t sub_1422989e0(struct s_1422989e0_0 *a1);

#ifdef __cplusplus
}
#endif
