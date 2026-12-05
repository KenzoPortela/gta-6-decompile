#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404485f0_0 s_1404485a0_0

struct s_1404485a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[40];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[44];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[9776];
            union { uint32_t f0x2770_32; float f0x2770_f32; };
            union { uint32_t f0x2774_32; float f0x2774_f32; };
            union { uint32_t f0x2778_32; float f0x2778_f32; };
            uint8_t _pad_0x277c[24];
            uint8_t f0x2794_8;
            uint8_t f0x2795_8;
            uint8_t _pad_0x2796[1];
            uint8_t f0x2797_8;
            uint32_t f0x2798_32;
            uint8_t _pad_0x279c[12];
            uint32_t f0x27a8_32;
            uint8_t f0x27ac_8;
            uint8_t _pad_0x27ad[3];
            uint32_t f0x27b0_32;
            uint32_t f0x27b4_32;
            uint8_t _pad_0x27b8[2];
            uint8_t f0x27ba_8;
            uint8_t f0x27bb_8;
            uint8_t f0x27bc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10132];
            uint32_t f0x2794_32;
            uint8_t _pad1_0x2798[1];
            uint8_t f0x2799_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404485a0_0) == 10173, "");

struct s_1404485a0_0;
struct s_1404485a0_0;

int8_t sub_1404485a0(struct s_1404485a0_0 *a1, void *a2);
uint64_t sub_1404485f0(struct s_1404485f0_0 *a1, void *a2);
int8_t sub_140448690(void *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
