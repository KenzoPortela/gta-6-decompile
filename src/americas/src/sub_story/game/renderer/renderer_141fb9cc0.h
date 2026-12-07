#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb9cc0_1 s_140952e10_0

struct s_141fb9cc0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[64];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[6];
            uint16_t f0x56_16;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint16_t f0x90_16;
            uint8_t f0x92_8;
            uint8_t _pad_0x93[1];
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[2];
            uint32_t f0xb6_32;
            uint16_t f0xba_16;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[64];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb9cc0_0) == 192, "");

struct s_141fb9cc0_0;
struct s_140952e10_0;

struct s_141fb9cc0_0 *sub_141fb9cc0(struct s_141fb9cc0_0 *a1, struct s_141fb9cc0_1 *a2);

#ifdef __cplusplus
}
#endif
