#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145741390_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145741390_32) == 24, "");

struct class_1463e5380;
struct class_1465f0b10;

extern const uint8_t g_1465f0b10[];


#ifdef __cplusplus
}
#endif
