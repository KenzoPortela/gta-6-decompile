#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c64e70_33 s_1408c1cd0_41

struct s_140c64e70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4212];
            uint64_t f0x10a0_64;
            uint8_t _pad_0x10a8[20];
            uint16_t f0x10bc_16;
            uint16_t f0x10be_16;
            uint8_t _pad_0x10c0[8];
            union { uint32_t f0x10c8_32; float f0x10c8_f32; };
            uint8_t _pad_0x10cc[8];
            uint32_t f0x10d4_32;
            uint8_t _pad_0x10d8[3740];
            uint32_t f0x1f74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4284];
            uint32_t f0x10bc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64e70_0) == 8056, "");
struct s_140c64e70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64e70_1) == 16, "");
struct s_140c64e70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64e70_32) == 40, "");

struct s_140c64e70_0;
struct s_140c64e70_1;

int8_t sub_140c64e70(struct s_140c64e70_0 *a1, struct s_140c64e70_1 *a2);

#ifdef __cplusplus
}
#endif
