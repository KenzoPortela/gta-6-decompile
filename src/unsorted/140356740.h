#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140356740_32 s_140164480_33

struct s_140356740_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[168];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[387];
            uint64_t f0x248_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint16_t f0xc4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140356740_0) == 592, "");

struct s_140356740_0;

void sub_140356740(struct s_140356740_0 *a1);

#ifdef __cplusplus
}
#endif
