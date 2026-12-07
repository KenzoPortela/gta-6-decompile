#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dc4780_34 s_140007210_32

struct s_143dc4780_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[9472];
            uint32_t f0x2514_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc4780_32) == 9496, "");
struct s_143dc4780_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc4780_33) == 80, "");
struct s_143dc4780_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc4780_35) == 56, "");

struct class_14654bb60;

extern uint8_t g_146c31c68[];


#ifdef __cplusplus
}
#endif
