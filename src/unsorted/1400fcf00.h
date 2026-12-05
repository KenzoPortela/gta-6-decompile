#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fcf00_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[28];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint64_t f0x6c_64;
            uint8_t _pad1_0x74[16];
            uint32_t f0x84_32;
            uint8_t _pad1_0x88[4];
            uint64_t f0x8c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fcf00_2) == 148, "");

struct s_1400fcf00_2;

extern uint32_t g_149c3e1c0;
extern uint32_t g_149c3e1c4;
extern uint32_t g_149c3e1c8;
extern uint8_t g_149c3e1d0[];
extern uint8_t g_149c3e1d4[];

int8_t sub_1400fcf00(uint32_t a1, uint16_t a2, struct s_1400fcf00_2 *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
