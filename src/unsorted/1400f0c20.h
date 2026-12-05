#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f7fa50_0 s_1400f0530_1

struct s_1400f0c20_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[4];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0c20_1) == 36, "");
struct s_1400f0c20_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0c20_2) == 96, "");

struct s_1400f0c20_1;
struct s_1400f0c20_2;
struct s_1400f0530_1;

int32_t sub_1400f0c20(struct s_144f7fa50_0 *a1, struct s_1400f0c20_1 *a2, struct s_1400f0c20_2 *a3);

#ifdef __cplusplus
}
#endif
