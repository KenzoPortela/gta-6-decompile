#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed0890_1 s_140ed05c0_1
#define s_140ed06e0_1 s_14095ce70_0
#define s_140ed0890_0 s_1403959e0_0
#define s_1406393e0_0 s_14000a040_0

struct s_140ed05b0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed05b0_0) == 64, "");
struct s_140ed05c0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t _pad_0x36[10];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[12];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[8];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[8];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed05c0_1) == 168, "");
struct s_140ed06e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed06e0_0) == 104, "");

struct s_14000a040_0;
struct s_140ed05b0_0;
struct s_140ed05c0_1;
struct s_140ed06e0_0;
struct s_14095ce70_0;
struct s_1403959e0_0;
struct s_140ed05c0_1;

extern const uint8_t g_1467540b8[];

void sub_140ed05b0(struct s_140ed05b0_0 *a1, struct s_140ed05c0_1 *a2);
void sub_140ed05c0(struct s_1406393e0_0 *a1, struct s_140ed05c0_1 *a2);
uint64_t sub_140ed06e0(struct s_140ed06e0_0 *a1, struct s_140ed06e0_1 *a2);
void sub_140ed0890(struct s_140ed0890_0 *a1, struct s_140ed0890_1 *a2);

#ifdef __cplusplus
}
#endif
