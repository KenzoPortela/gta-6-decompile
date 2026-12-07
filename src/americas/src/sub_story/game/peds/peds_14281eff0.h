#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14281f0f0_0 s_1423ce480_1

struct s_14281eff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[64];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
            uint8_t _pad1_0x24[14];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[22];
            uint16_t f0x4a_16;
            uint8_t _pad1_0x4c[14];
            uint16_t f0x5a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281eff0_0) == 240, "");
struct s_14281f1c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281f1c0_1) == 36, "");

struct class_14659e650;
struct s_14281eff0_0;
struct s_1423ce480_1;
struct s_14281f1c0_1;

extern uint64_t g_14691cb20;

void sub_14281eff0(struct s_14281eff0_0 *a1);
void sub_14281f0f0(struct s_14281f0f0_0 *a1, uint32_t a2);
struct class_14659e650 *sub_14281f1b0(void);
void sub_14281f1c0(uint64_t a1, struct s_14281f1c0_1 *a2);

#ifdef __cplusplus
}
#endif
