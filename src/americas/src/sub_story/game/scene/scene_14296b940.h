#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14296b940_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[92];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296b940_0) == 116, "");

struct s_14296b940_0;

int8_t sub_14296b940(struct s_14296b940_0 *a1);

#ifdef __cplusplus
}
#endif
