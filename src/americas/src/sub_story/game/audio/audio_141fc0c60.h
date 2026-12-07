#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fc0c60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2560];
            uint64_t f0xa00_64;
            uint64_t f0xa08_64;
            uint64_t f0xa10_64;
            uint8_t _pad_0xa18[48];
            uint16_t f0xa48_16;
            uint8_t _pad_0xa4a[6];
            uint32_t f0xa50_32;
            uint8_t _pad_0xa54[444];
            uint16_t f0xc10_16;
            uint16_t f0xc12_16;
            uint8_t _pad_0xc14[4];
            uint64_t f0xc18_64;
            uint8_t _pad_0xc20[16];
            uint8_t f0xc30_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2633];
            uint8_t f0xa49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc0c60_0) == 3121, "");
struct s_141fc0c60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc0c60_32) == 24, "");

struct s_141fc0c60_0;

uint64_t sub_141fc0c60(struct s_141fc0c60_0 *a1);

#ifdef __cplusplus
}
#endif
