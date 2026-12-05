#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042cb00_33 s_14042cb00_32
#define s_14042cb80_0 s_1403ce5d0_3

struct s_14042cb00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cb00_0) == 152, "");
struct s_14042cb00_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[124];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[4];
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[3];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[12];
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cb00_32) == 248, "");
struct s_14042cb90_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cb90_0) == 200, "");

struct s_14042cb00_0;
struct s_1403ce5d0_3;
struct s_14042cb90_0;

void sub_14042cb00(struct s_14042cb00_0 *a1, void *a2, void *a3);
void sub_14042cb70(struct s_14042cb80_0 *a1);
void sub_14042cb80(struct s_14042cb80_0 *a1);
void sub_14042cb90(struct s_14042cb90_0 *a1);

#ifdef __cplusplus
}
#endif
