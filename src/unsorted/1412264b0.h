#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141226510_0 s_1412264b0_0

struct s_1412264b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[10];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint32_t f0x32_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412264b0_0) == 144, "");

struct s_1412264b0_0;
struct s_1412264b0_0;

extern uint64_t g_147528e28;
extern uint64_t g_147528e30;
extern uint64_t g_147528e38;

struct s_1412264b0_0 *sub_1412264b0(struct s_1412264b0_0 *a1, uint8_t a2);
uint64_t sub_141226510(struct s_141226510_0 *a1);

#ifdef __cplusplus
}
#endif
