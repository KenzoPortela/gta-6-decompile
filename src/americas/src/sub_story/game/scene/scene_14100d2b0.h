#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14100d2c0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d2c0_0) == 56, "");
struct s_14100d2c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d2c0_32) == 144, "");

struct s_14100d2c0_0;

void sub_14100d2b0(uint64_t a1, struct s_14100d2c0_0 *a2);
void sub_14100d2c0(struct s_14100d2c0_0 *a1);

#ifdef __cplusplus
}
#endif
