#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044ed30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[5];
            uint8_t f0x11_8;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[2];
            uint16_t f0x26_16;
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[2];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[4];
            uint16_t f0x38_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ed30_0) == 64, "");

struct s_14044ed30_0;

int32_t sub_14044ed30(struct s_14044ed30_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
