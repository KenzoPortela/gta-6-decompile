#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405cb440_2 s_140005a50_0
#define s_1405cb440_3 s_140005a50_0

struct s_1405cb370_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[44];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[40];
            uint64_t f0xf0_64;
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb370_0) == 250, "");
struct s_1405cb440_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb440_0) == 88, "");

struct s_1405cb370_0;
struct s_1405cb440_0;
struct s_140005a50_0;
struct s_140005a50_0;

void sub_1405cb370(struct s_1405cb370_0 *a1, void *a2, struct s_1405cb440_2 *a3, struct s_1405cb440_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
void sub_1405cb440(struct s_1405cb440_0 *a1, void *a2, struct s_1405cb440_2 *a3, struct s_1405cb440_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
