#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404dfad0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad1_0x2[6];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[2];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dfad0_0) == 23, "");
struct s_1404dfad0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dfad0_32) == 24, "");
struct s_1404dfad0_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dfad0_33) == 24, "");

struct s_1404dfad0_0;

extern uint8_t g_1474fc280[];
extern uint8_t g_1475006c0[];
extern uint32_t g_1475006c4;
extern uint8_t g_1475006d0[];
extern uint8_t g_1475006e0[];
extern uint8_t g_14750ced0[];
extern uint32_t g_14750ced4;
extern uint8_t g_14750cee0[];
extern uint8_t g_14750cef0[];
extern uint8_t g_1475196e0[];
extern uint32_t g_14751a4cc;

void sub_1404dfad0(struct s_1404dfad0_0 *a1);

#ifdef __cplusplus
}
#endif
