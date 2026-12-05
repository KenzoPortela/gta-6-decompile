#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411004a0_1 s_1400016d0_33
#define s_1411004a0_38 s_1400016d0_33
#define s_1411004a0_39 s_1400016d0_33
#define s_1411004a0_41 s_1400016d0_33
#define s_1411004a0_34 s_140001440_32
#define s_1411004a0_35 s_140082570_33
#define s_1411004a0_37 s_140001440_34
#define s_1411004a0_40 s_140001440_34

struct s_1411004a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[100];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[96];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[40];
    uint32_t f0x1c0_32;
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411004a0_0) == 453, "");
struct s_1411004a0_32 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[40];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411004a0_32) == 64, "");
struct s_1411004a0_33 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[124];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411004a0_33) == 268, "");
struct s_1411004a0_36 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[68];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411004a0_36) == 428, "");

struct s_1411004a0_0;
struct s_1400016d0_33;

void sub_141100490(void *a1, struct s_1411004a0_1 *a2);
void sub_1411004a0(struct s_1411004a0_0 *a1, struct s_1411004a0_1 *a2);

#ifdef __cplusplus
}
#endif
