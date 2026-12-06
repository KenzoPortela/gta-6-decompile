#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a32c0_34 s_1400df830_33
#define s_1401a32c0_35 s_1400f9670_36
#define s_1401a3360_0 s_140004850_16

struct s_1401a32c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a32c0_0) == 160, "");
struct s_1401a32c0_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[887];
    uint8_t f0x413_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a32c0_32) == 1044, "");
struct s_1401a32c0_33 {
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[74];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[204];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a32c0_33) == 350, "");
struct s_1401a3360_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a3360_32) == 16, "");

struct s_1401a32c0_0;
struct s_140004850_16;

int8_t sub_1401a32b0(struct s_1401a32c0_0 *a1);
int8_t sub_1401a32c0(struct s_1401a32c0_0 *a1);
uint64_t sub_1401a3360(struct s_1401a3360_0 *a1, uint32_t a2);
void *sub_1401a33a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
