#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413bcb60_16 s_140105560_48
#define s_1413bcb60_0 s_1402c2770_0
#define s_1413bcba0_0 s_1404edde0_0
#define s_1413bc930_32 s_140001440_32
#define s_1413bc930_33 s_1400e7bc0_33
#define s_1413bc930_34 s_1405ef4c0_32
#define s_1413bc930_35 s_140050480_36

struct s_1413bc930_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc930_16) == 32, "");
struct s_1413bc930_36 {
    uint8_t _pad_0x0[164];
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[24];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc930_36) == 200, "");
struct s_1413bcb60_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcb60_32) == 64, "");

struct class_14662f420;
struct s_1413bc930_16;
struct s_1402c2770_0;
struct s_1404edde0_0;

void sub_1413bcb60(struct s_1413bcb60_0 *a1, void *a2);
void sub_1413bcba0(struct s_1413bcba0_0 *a1, struct class_14662f420 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
