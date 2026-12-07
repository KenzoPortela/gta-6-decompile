#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0aa90_32 s_140001550_32
#define s_141a0aa90_33 s_140003a10_33
#define s_141a0aa90_34 s_140003fc0_33
#define s_141a0af10_0 s_1418a7fc0_32

struct s_141a0aa90_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[28];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[23];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[24];
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0aa90_1) == 152, "");

struct class_1466dc680;
struct s_141a0aa90_1;
struct s_1418a7fc0_32;

extern const uint8_t g_1466dc680[];

struct s_141a0af10_0 *sub_141a0af10(struct s_141a0af10_0 *a1);

#ifdef __cplusplus
}
#endif
