#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044f900_32 s_1400095a0_32
#define s_14044f900_34 s_140001140_32

struct s_14044f900_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[60];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f900_0) == 100, "");
struct s_14044f900_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f900_33) == 80, "");

struct s_14044f900_0;

void *sub_14044f900(struct s_14044f900_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
