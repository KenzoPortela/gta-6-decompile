#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14004bcd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[78];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint32_t f0x7c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[125];
            uint8_t f0x7d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004bcd0_0) == 128, "");

struct s_14004bcd0_0;

int8_t sub_14004bcd0(struct s_14004bcd0_0 *a1);

#ifdef __cplusplus
}
#endif
