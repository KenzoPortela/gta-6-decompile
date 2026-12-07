#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419331a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[272];
            uint64_t f0x128_64;
            uint16_t f0x130_16;
            uint8_t _pad_0x132[6];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint8_t _pad_0x148[16];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[4];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint8_t f0x16c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[356];
            uint64_t f0x164_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419331a0_0) == 365, "");

struct s_1419331a0_0;

int32_t sub_1419331a0(struct s_1419331a0_0 *a1);

#ifdef __cplusplus
}
#endif
