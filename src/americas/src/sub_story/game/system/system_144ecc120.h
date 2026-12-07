#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecc2d0_1 s_144ecc180_3
#define s_144ecc180_32 s_14001a900_33

struct s_144ecc120_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc120_2) == 12, "");
struct s_144ecc180_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[80];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc180_2) == 120, "");
struct s_144ecc180_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[106];
            uint8_t f0x8a_8;
            uint8_t _pad_0x8b[1];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[8];
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[138];
            uint16_t f0x8a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc180_3) == 156, "");

struct class_1466d1ac0;
struct s_144ecc120_2;
struct s_144ecc180_2;
struct s_144ecc180_3;
struct s_144ecc180_3;

float sub_144ecc180(uint64_t a1, uint8_t a2, struct s_144ecc180_2 *a3, struct s_144ecc180_3 *a4);
void sub_144ecc2d0(uint8_t a1, struct s_144ecc2d0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
