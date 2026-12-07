#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f455e0_1 s_14022a990_33
#define s_140f455e0_32 s_140001440_32
#define s_140f45690_32 s_140002320_34

struct s_140f45690_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint16_t f0x7c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45690_1) == 126, "");

struct class_146208640;
struct class_146535930;
struct s_14022a990_33;
struct s_140f45690_1;


#ifdef __cplusplus
}
#endif
