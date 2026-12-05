#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14053f610_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[488];
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint8_t f0x21c_8;
            uint8_t _pad_0x21d[3];
            uint32_t f0x220_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[512];
            uint64_t f0x200_64;
            uint64_t f0x208_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f610_0) == 548, "");

struct s_14053f610_0;

void sub_14053f610(struct s_14053f610_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
