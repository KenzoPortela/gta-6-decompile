#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404670d0_1 s_140005030_32
#define s_1404670d0_3 s_1400095e0_32

struct s_1404670d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404670d0_0) == 184, "");

struct s_1404670d0_0;
struct s_140005030_32;
struct s_1400095e0_32;

void sub_1404670d0(struct s_1404670d0_0 *a1, struct s_1404670d0_1 *a2, uint16_t a3, struct s_1404670d0_3 *a4);

#ifdef __cplusplus
}
#endif
