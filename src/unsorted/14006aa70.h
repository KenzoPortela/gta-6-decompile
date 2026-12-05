#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006aa70_32 s_1400016d0_33

struct s_14006aa70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[103];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[8];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[11];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[32];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
            uint8_t _pad_0xfa[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006aa70_0) == 252, "");

struct s_14006aa70_0;

void sub_14006aa70(struct s_14006aa70_0 *a1);

#ifdef __cplusplus
}
#endif
