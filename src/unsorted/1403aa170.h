#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403aa180_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[12];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t f0xab_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa180_32) == 172, "");
struct s_1403aa270_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa270_32) == 548, "");

struct class_14646d8b0;
struct class_1465004b0;

extern uint32_t g_147129168;
extern uint64_t g_147129178;
extern uint8_t g_147129198[];
extern uint32_t g_14712919c;
extern uint64_t g_1471291a0;
extern uint8_t g_147c17378[];
extern uint32_t g_147c1737c;
extern uint32_t g_147c17380;
extern uint8_t g_147c17388[];
extern uint64_t g_147c17390;

uint64_t sub_1403aa170(struct class_14646d8b0 *a1);
uint64_t sub_1403aa180(uint32_t a1);
struct class_1465004b0 *sub_1403aa240(struct class_1465004b0 *a1, uint32_t a2);
uint64_t sub_1403aa270(uint64_t a1);

#ifdef __cplusplus
}
#endif
