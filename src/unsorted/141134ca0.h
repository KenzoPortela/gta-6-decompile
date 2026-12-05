#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141134ca0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[94];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[16];
            uint64_t f0x9c_64;
            uint8_t _pad_0xa4[8];
            uint64_t f0xac_64;
            uint64_t f0xb4_64;
            uint8_t f0xbc_8;
            uint32_t f0xbd_32;
            uint8_t _pad_0xc1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141134ca0_0) == 196, "");

struct s_141134ca0_0;

struct s_141134ca0_0 *sub_141134ca0(struct s_141134ca0_0 *a1);

#ifdef __cplusplus
}
#endif
