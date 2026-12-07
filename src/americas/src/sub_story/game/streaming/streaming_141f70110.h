#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f70110_32 s_140ada7c0_37
#define s_141f70110_33 s_1400193b0_32

struct s_141f70110_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[1064];
            uint64_t f0x480_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f70110_0) == 1160, "");

struct s_141f70110_0;

void sub_141f70110(struct s_141f70110_0 *a1);

#ifdef __cplusplus
}
#endif
