#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ae2580_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[48];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[36];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[16];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[16];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[4];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[24];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[8];
            uint8_t f0xd9_8;
            uint8_t _pad_0xda[6];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[15];
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[132];
            uint64_t f0x84_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae2580_0) == 244, "");
struct s_140ae2580_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae2580_32) == 188, "");

struct class_1465b7d70;


#ifdef __cplusplus
}
#endif
