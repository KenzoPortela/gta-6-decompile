#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cb700_33 s_14005d3e0_34
#define s_1407cb700_34 s_14005d3e0_34
#define s_1407cb820_16 s_140088f00_0
#define s_1407cb820_32 s_140088f00_0

struct s_1407cb700_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb700_1) == 24, "");
struct s_1407cb700_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[37];
            uint8_t f0x25_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb700_32) == 40, "");
struct s_1407cb820_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb820_0) == 32, "");

struct class_1461ced80;
struct s_1407cb700_1;
struct s_1407cb820_0;

void sub_1407cb820(struct s_1407cb820_0 *a1);

#ifdef __cplusplus
}
#endif
