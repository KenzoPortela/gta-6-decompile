#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082eeb0_32 s_140001440_32
#define s_14082eeb0_34 s_14001cf20_0
#define s_14082eeb0_35 s_140001440_34

struct s_14082eeb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[960];
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082eeb0_33) == 984, "");
struct s_14082eeb0_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082eeb0_36) == 16, "");

struct class_14665a4f0;


#ifdef __cplusplus
}
#endif
