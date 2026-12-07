#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143324f30_33 s_1418d6930_34

struct s_143324f30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143324f30_1) == 28, "");
struct s_143324f30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[28];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143324f30_32) == 64, "");
struct s_143324f30_34 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[6];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[182];
    uint64_t f0x180_64;
    uint16_t f0x188_16;
    uint8_t _pad_0x18a[6];
    uint64_t f0x190_64;
    uint16_t f0x198_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143324f30_34) == 410, "");

struct s_143324f30_1;

void sub_143324f30(uint64_t a1, struct s_143324f30_1 *a2);

#ifdef __cplusplus
}
#endif
