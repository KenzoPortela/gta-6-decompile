#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400763f0_33 s_14002ca80_1
#define s_1400763f0_2 s_14002cd70_0
#define s_140076af0_32 s_14002eb40_35
#define s_140076b90_32 s_14002eb40_35
#define s_1400763f0_0 s_14003ee70_0
#define s_140076af0_0 s_14003ee70_0
#define s_140076b90_0 s_14003ee70_0
#define s_1400763f0_32 s_14003ee70_33
#define s_140076af0_33 s_14003ee70_33
#define s_140076b90_33 s_14003ee70_33
#define s_1400763f0_35 s_140006130_32
#define s_140076b90_34 s_140050480_35
#define s_140076b90_35 s_140049ac0_43
#define s_144ee3e10_0 s_1400716e0_0

struct s_1400763f0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400763f0_34) == 144, "");
struct s_1400763f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[60];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
    uint8_t f0x9c_8;
    uint16_t f0x9d_16;
    uint8_t f0x9f_8;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[77];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400763f0_36) == 342, "");
#define s_1400763f0_1 class_146696f80

struct s_14003ee70_0;
#define s_1400763f0_1 class_146696f80
struct class_146696f80;
struct s_14002cd70_0;
struct s_14003ee70_0;
struct s_14003ee70_0;
struct s_1400716e0_0;

void sub_1400763f0(struct s_1400763f0_0 *a1, struct s_1400763f0_1 *a2, struct s_1400763f0_2 *a3, struct s_144ee3e10_0 *a4);
void sub_140076af0(struct s_140076af0_0 *a1, uint32_t a2, void *a3);
void sub_140076b90(struct s_140076b90_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
