#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e44a80_32 s_14084adc0_32
#define s_140e44c20_0 s_140e44b40_0
#define s_140e44c20_32 s_140e44b40_32
#define s_140e44b40_33 s_140247360_33
#define s_140e44c20_33 s_140e44b40_33
#define s_140e44b40_34 s_1400535c0_34
#define s_140e44c20_34 s_14023f840_35
#define s_140e44c20_35 s_140001440_32

struct s_140e44b40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[255];
            uint8_t f0x10f_8;
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
            uint32_t f0x114_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[271];
            uint16_t f0x10f_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e44b40_0) == 280, "");
struct s_140e44b40_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e44b40_32) == 72, "");

struct class_1466891a0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;


#ifdef __cplusplus
}
#endif
