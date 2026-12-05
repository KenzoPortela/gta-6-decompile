#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f16580_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[156];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[16];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[52];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16580_0) == 312, "");

struct s_140f16580_0;

void sub_140f16580(struct s_140f16580_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
