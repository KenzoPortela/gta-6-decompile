#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440568d0_0 s_1415ea180_32

struct s_1440568d0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[97];
            uint64_t f0x85_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[12];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440568d0_32) == 141, "");

struct s_1415ea180_32;

void sub_1440568d0(struct s_1440568d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
