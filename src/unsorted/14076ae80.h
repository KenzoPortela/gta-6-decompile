#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14076ae80_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[23];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[27];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ae80_1) == 80, "");

struct s_14076ae80_1;

void sub_14076ae80(uint8_t a1, struct s_14076ae80_1 *a2);

#ifdef __cplusplus
}
#endif
