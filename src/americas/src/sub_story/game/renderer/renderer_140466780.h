#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140466780_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[36];
            uint8_t f0x54_8;
            uint8_t f0x55_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint16_t f0x54_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466780_0) == 86, "");

struct s_140466780_0;

uint64_t sub_140466780(struct s_140466780_0 *a1);

#ifdef __cplusplus
}
#endif
