#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14157baa0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[12];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[31];
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157baa0_1) == 108, "");
struct s_14157baa0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157baa0_32) == 108, "");

struct class_1465addd0;
struct class_146719da0;


#ifdef __cplusplus
}
#endif
