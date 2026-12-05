#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a24f0_32 s_140049890_33
#define s_1404a24f0_33 s_1404a1f50_33
#define s_1404a24f0_34 s_140049890_33
#define s_1404a24f0_35 s_140049890_34

struct s_1404a24f0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a24f0_1) == 120, "");

struct s_1404a24f0_1;

uint64_t sub_1404a24f0(int16_t a1, struct s_1404a24f0_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
