#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14263a8f0_1 s_14263a8f0_0

struct s_14263a8f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[32];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[24];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[2884];
            uint32_t f0xc08_32;
            uint32_t f0xc0c_32;
            uint32_t f0xc10_32;
            uint32_t f0xc14_32;
            uint8_t _pad_0xc18[16];
            uint32_t f0xc28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3084];
            uint64_t f0xc0c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263a8f0_0) == 3116, "");

struct class_146397350;
struct s_14263a8f0_0;

int32_t sub_14263a8f0(struct s_14263a8f0_0 *a1, struct class_146397350 *a2);

#ifdef __cplusplus
}
#endif
