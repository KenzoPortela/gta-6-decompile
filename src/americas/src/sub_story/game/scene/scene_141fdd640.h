#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fdd640_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdd640_32) == 228, "");
struct s_141fdd640_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdd640_33) == 272, "");
#define s_141fdd640_0 class_14637d720

struct class_14637d720;


#ifdef __cplusplus
}
#endif
