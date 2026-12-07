#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573e0a0_32 s_140086070_2
#define s_14573e0a0_0 s_140887bf0_0
#define s_140887bf0_0 s_140031a00_38

struct s_14573e0a0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573e0a0_1) == 72, "");

struct s_140031a00_38;
struct s_14573e0a0_1;

void sub_14573e0a0(struct s_14573e0a0_0 *a1, struct s_14573e0a0_1 *a2);

#ifdef __cplusplus
}
#endif
