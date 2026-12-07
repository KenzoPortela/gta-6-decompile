#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9d6e0_0 s_14130e430_0
#define s_142d9d6e0_34 s_142d9d6e0_32
#define s_142d9d6e0_33 s_14000b5b0_33
#define s_142d9d6e0_35 s_14000b5b0_33
#define s_14130e430_0 s_140103a80_0

struct s_142d9d6e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[160];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[56];
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[9];
            uint8_t f0x106_8;
            uint8_t f0x107_8;
            uint8_t _pad_0x108[4];
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[12];
            uint32_t f0x12c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[268];
            uint64_t f0x10c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9d6e0_32) == 304, "");

struct s_140103a80_0;

int32_t sub_142d9d6e0(struct s_142d9d6e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
