#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14016be00_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[8];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[29];
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016be00_32) == 92, "");

struct class_1465f49e0;


#ifdef __cplusplus
}
#endif
