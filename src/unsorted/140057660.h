#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9a620_0 s_1400ba810_32

struct s_140057660_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057660_1) == 8, "");
struct s_140057660_32 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[27];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057660_32) == 172, "");

struct s_140057660_1;
struct s_1400ba810_32;

uint64_t sub_140057660(uint32_t a1, struct s_140057660_1 *a2, float a3, struct s_144e9a620_0 *a4);

#ifdef __cplusplus
}
#endif
