#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025cfe0_32 s_140001440_34

struct s_14025cfe0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025cfe0_0) == 40, "");

struct s_14025cfe0_0;

uint64_t sub_14025cfe0(struct s_14025cfe0_0 *a1);

#ifdef __cplusplus
}
#endif
