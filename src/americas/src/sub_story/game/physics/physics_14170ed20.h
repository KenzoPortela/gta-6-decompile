#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14170ed20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[212];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint64_t f0xe8_64;
            uint16_t f0xf0_16;
            uint16_t f0xf2_16;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint16_t f0x100_16;
            uint16_t f0x102_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[227];
            uint32_t f0xe3_32;
            uint8_t _pad1_0xe7[9];
            uint32_t f0xf0_32;
            uint8_t _pad1_0xf4[12];
            uint32_t f0x100_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ed20_0) == 260, "");

struct s_14170ed20_0;

struct s_14170ed20_0 *sub_14170ed20(struct s_14170ed20_0 *a1);

#ifdef __cplusplus
}
#endif
