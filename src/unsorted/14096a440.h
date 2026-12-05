#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14096a440_32 s_1400016d0_33
#define s_14096a440_0 s_1407e0d30_0

struct s_14096a440_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[112];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a440_33) == 168, "");
struct s_14096a440_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint16_t f0x118_16;
            uint8_t _pad_0x11a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint32_t f0x118_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a440_34) == 284, "");

struct s_1407e0d30_0;

void sub_14096a440(struct s_14096a440_0 *a1);

#ifdef __cplusplus
}
#endif
