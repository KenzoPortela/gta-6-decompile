#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14007a1a0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[72];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[40];
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint8_t _pad_0x7a[6];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t _pad_0x88[1];
            uint8_t f0x89_8;
            uint8_t _pad_0x8a[2];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[50];
            uint16_t f0xc2_16;
            uint8_t _pad_0xc4[4];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[2];
            uint8_t f0xcb_8;
            uint8_t f0xcc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[8];
            uint32_t f0x84_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007a1a0_1) == 205, "");
struct s_14007a1a0_2 {
    uint8_t _pad_0x0[122];
    uint8_t f0x7a_8;
    uint8_t _pad_0x7b[5];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[2];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007a1a0_2) == 135, "");

struct s_14007a1a0_1;
struct s_14007a1a0_2;

extern uint8_t g_149a62e8a;
extern uint32_t g_149a62ed4;
extern uint8_t g_149a62eda;
extern uint8_t g_149a62edb;

int8_t sub_14007a1a0(void *a1, struct s_14007a1a0_1 *a2, struct s_14007a1a0_2 *a3);

#ifdef __cplusplus
}
#endif
