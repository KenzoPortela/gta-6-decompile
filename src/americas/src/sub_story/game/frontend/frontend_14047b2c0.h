#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047b2c0_33 s_140064f50_2

struct s_14047b2c0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047b2c0_1) == 32, "");
struct s_14047b2c0_2 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047b2c0_2) == 96, "");
struct s_14047b2c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047b2c0_32) == 24, "");
struct s_14047b2c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047b2c0_34) == 24, "");

struct s_14047b2c0_1;
struct s_14047b2c0_2;

extern uint8_t g_1476d5b30[];
extern uint32_t g_1476d5b34;
extern uint64_t g_1476d5b48;
extern uint64_t g_148002788;

int8_t sub_14047b2c0(uint64_t a1, struct s_14047b2c0_1 *a2, struct s_14047b2c0_2 *a3);

#ifdef __cplusplus
}
#endif
