#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a9c50_33 s_140096f50_49

struct s_1402a9c50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[12];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[12];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[128];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[1];
            uint16_t f0x112_16;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[20];
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[44];
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            uint8_t _pad_0x170[112];
            uint32_t f0x1e0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
            uint64_t f0x114_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9c50_0) == 484, "");
struct s_1402a9c50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9c50_1) == 16, "");
struct s_1402a9c50_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9c50_2) == 10, "");
struct s_1402a9c50_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9c50_32) == 72, "");

struct s_1402a9c50_0;
struct s_1402a9c50_1;
struct s_1402a9c50_2;

void sub_1402a9c50(struct s_1402a9c50_0 *a1, struct s_1402a9c50_1 *a2, struct s_1402a9c50_2 *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
