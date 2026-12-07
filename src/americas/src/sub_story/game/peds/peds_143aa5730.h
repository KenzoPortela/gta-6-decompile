#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aa5730_1 s_140095710_0
#define s_143aa5730_32 s_1400d0610_32
#define s_143aa5730_0 s_1434b4490_40

struct s_143aa5730_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa5730_33) == 42, "");

struct s_1434b4490_40;
struct s_140095710_0;

void sub_143aa5730(struct s_143aa5730_0 *a1, struct s_143aa5730_1 *a2);

#ifdef __cplusplus
}
#endif
