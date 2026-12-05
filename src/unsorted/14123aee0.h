#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14123aee0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[132];
            uint16_t f0xdc_16;
            uint8_t _pad_0xde[6];
            uint16_t f0xe4_16;
            uint8_t _pad_0xe6[34];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint8_t f0x124_8;
            uint8_t _pad_0x125[3];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint64_t f0x130_64;
            uint8_t f0x138_8;
            uint8_t _pad_0x139[5];
            uint16_t f0x13e_16;
            uint8_t _pad_0x140[48];
            uint64_t f0x170_64;
            uint8_t f0x178_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[304];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123aee0_0) == 377, "");

struct s_14123aee0_0;

int32_t sub_14123aee0(struct s_14123aee0_0 *a1);
int32_t sub_14123af20(uint64_t a1);

#ifdef __cplusplus
}
#endif
