#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140034d40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[27];
            uint16_t f0x34_16;
            uint8_t _pad_0x36[74];
            uint8_t f0x80_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140034d40_0) == 129, "");

struct s_140034d40_0;

void sub_140034d40(struct s_140034d40_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
