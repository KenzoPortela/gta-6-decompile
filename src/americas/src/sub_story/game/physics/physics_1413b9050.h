#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b9120_0 s_1413b9050_0
#define s_1413b9120_32 s_1413b9050_32

struct s_1413b9050_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9050_0) == 84, "");
struct s_1413b9050_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9050_32) == 136, "");

struct s_1413b9050_0;
struct s_1413b9050_0;

int32_t sub_1413b9050(struct s_1413b9050_0 *a1, int32_t a2);
int32_t sub_1413b9120(struct s_1413b9120_0 *a1);

#ifdef __cplusplus
}
#endif
