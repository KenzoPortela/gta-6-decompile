#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444562e0_32 s_140001550_32
#define s_1444562e0_33 s_140003a10_33
#define s_1444562e0_34 s_14063a3b0_34

struct s_1444562e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[10];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[64];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[2];
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[36];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[2];
            uint16_t f0xaa_16;
            uint8_t _pad_0xac[36];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[2];
            uint16_t f0xe2_16;
            uint8_t _pad_0xe4[36];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[2];
            uint16_t f0x112_16;
            uint8_t _pad_0x114[36];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[82024];
            uint64_t f0x141a8_64;
            uint64_t f0x141b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444562e0_0) == 82360, "");

struct class_1466228f0;


#ifdef __cplusplus
}
#endif
