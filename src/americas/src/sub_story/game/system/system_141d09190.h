#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d09190_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d09190_0) == 9, "");
struct s_141d09190_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[100];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d09190_32) == 160, "");

struct s_141d09190_0;

void sub_141d09190(struct s_141d09190_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
