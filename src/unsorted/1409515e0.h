#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409515e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[6];
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint16_t f0x34_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409515e0_0) == 54, "");

struct s_1409515e0_0;

void sub_1409515e0(struct s_1409515e0_0 *a1);

#ifdef __cplusplus
}
#endif
