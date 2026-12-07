#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14235eb90_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[244];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[2];
            uint16_t f0x122_16;
            uint8_t _pad_0x124[87];
            uint32_t f0x17b_32;
            uint16_t f0x17f_16;
            uint8_t f0x181_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235eb90_0) == 386, "");

struct s_14235eb90_0;

void sub_14235eb90(struct s_14235eb90_0 *a1);

#ifdef __cplusplus
}
#endif
