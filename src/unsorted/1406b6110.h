#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b61d0_0 s_140004430_0

struct s_1406b61d0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[192];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b61d0_2) == 320, "");

struct s_140004430_0;
struct s_1406b61d0_2;

extern uint8_t g_1475e8f34[];
extern uint8_t g_1475e8f80[];
extern uint8_t g_1475e8fa0[];
extern uint8_t g_1475e8fc0[];
extern uint8_t g_1475e8fe0[];
extern uint8_t g_1475e9580[];
extern uint16_t g_1475eacb8;
extern uint16_t g_1475eacba;

void sub_1406b6110(void *a1, struct s_1406b61d0_0 *a2);
void sub_1406b61b0(struct s_1406b61d0_0 *a1, void *a2, struct s_1406b61d0_2 *a3, void *a4);
void sub_1406b61d0(struct s_1406b61d0_0 *a1, void *a2, struct s_1406b61d0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
