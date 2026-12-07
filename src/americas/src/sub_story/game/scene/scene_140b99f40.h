#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b99f80_32 s_1400016d0_33
#define s_140b99f40_32 s_140001440_32
#define s_140b99f80_34 s_1401279b0_32
#define s_140b99f80_35 s_1401279b0_32
#define s_140b99f80_36 s_1401279b0_32
#define s_140b99f80_37 s_1401279b0_32
#define s_140b99f80_38 s_1401279b0_32
#define s_140b99f80_39 s_1401279b0_32
#define s_140b99f80_40 s_1401279b0_32
#define s_140b99f80_41 s_1401279b0_32

struct s_140b99f80_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99f80_0) == 60, "");
struct s_140b99f80_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99f80_33) == 24, "");

struct class_1465aa3d0;
#define s_1404a7680_0 class_1465fb480
struct class_1465fb480;
struct s_140b99f80_0;

extern uint16_t g_14aa3692e;
extern uint16_t g_14aa36930;

uint64_t sub_140b99f80(struct s_140b99f80_0 *a1, struct s_1404a7680_0 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
