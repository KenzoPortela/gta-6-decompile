#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ebf6c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[12];
            uint16_t f0x4c_16;
            uint8_t _pad_0x4e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[77];
            uint8_t f0x4d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf6c0_0) == 80, "");

struct s_140ebf6c0_0;

void *sub_140ebf6c0(struct s_140ebf6c0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
