#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c71e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c71e0_0) == 44, "");
struct s_1400c71e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c71e0_32) == 38, "");

struct s_1400c71e0_0;

extern const v256_t g_1461692e0;
extern const uint8_t g_14639a830[];
extern uint8_t g_146dd5b58[];

void sub_1400c71e0(struct s_1400c71e0_0 *a1);

#ifdef __cplusplus
}
#endif
