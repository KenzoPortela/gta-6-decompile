#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140225140_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint32_t f0x12_32;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[40];
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint32_t f0x2_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140225140_0) == 89, "");

struct s_140225140_0;

int32_t sub_140225140(struct s_140225140_0 *a1);

#ifdef __cplusplus
}
#endif
