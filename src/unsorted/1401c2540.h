#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c2540_34 s_1400535c0_34
#define s_145083020_0 s_1401be7e0_36

struct s_1401c2540_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2540_0) == 32, "");
struct s_1401c2540_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2540_32) == 144, "");
struct s_1401c2540_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2540_33) == 148, "");

struct s_1401c2540_0;
struct s_1401be7e0_36;

void sub_1401c2540(struct s_1401c2540_0 *a1, void *a2, struct s_145083020_0 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
