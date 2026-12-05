#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e1fdc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            uint64_t f0x3c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[39];
            uint32_t f0x27_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1fdc0_0) == 68, "");

struct s_140e1fdc0_0;

struct s_140e1fdc0_0 *sub_140e1fdc0(struct s_140e1fdc0_0 *a1);

#ifdef __cplusplus
}
#endif
