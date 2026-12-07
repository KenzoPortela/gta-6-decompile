#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140003c10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[1];
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[12];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003c10_0) == 64, "");

struct s_140003c10_0;

int32_t sub_140003c10(struct s_140003c10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
