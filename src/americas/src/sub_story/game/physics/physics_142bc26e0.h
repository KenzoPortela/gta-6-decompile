#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc26e0_32 s_14080a080_32
#define s_142bc26e0_33 s_1400262f0_0

struct s_142bc26e0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc26e0_34) == 108, "");

uint64_t sub_142bc26e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
