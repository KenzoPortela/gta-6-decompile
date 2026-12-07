#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0f210_0 s_1400016d0_33

struct s_141a0f210_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[384];
            uint8_t f0x180_8;
            uint8_t _pad_0x181[7];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[8];
            uint64_t f0x198_64;
            uint64_t f0x1a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint32_t f0x180_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0f210_32) == 424, "");

struct s_1400016d0_33;

void sub_141a0f210(struct s_141a0f210_0 *a1);

#ifdef __cplusplus
}
#endif
