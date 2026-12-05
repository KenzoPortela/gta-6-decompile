#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14074bad0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[40];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[3];
            uint8_t f0x4f_8;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[44];
            uint8_t f0x84_8;
            uint8_t f0x85_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bad0_0) == 134, "");
struct s_14074bad0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[204];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bad0_32) == 232, "");

struct s_14074bad0_0;

int32_t sub_14074bad0(struct s_14074bad0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
