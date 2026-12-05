#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140411110_35 s_14002cd70_0
#define s_140411110_40 s_14002cd70_0
#define s_140411110_0 s_140095710_0
#define s_140411110_32 s_140001550_32
#define s_140411110_37 s_14027ed50_33
#define s_140411110_38 s_140411110_36
#define s_140411110_39 s_1400095a0_32
#define s_140411110_41 s_140014c60_34
#define s_140411110_42 s_140014c60_34

struct s_140411110_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411110_33) == 40, "");
struct s_140411110_34 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411110_34) == 82352, "");
struct s_140411110_36 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411110_36) == 40, "");

struct s_140095710_0;

int16_t sub_140411110(struct s_140411110_0 *a1);

#ifdef __cplusplus
}
#endif
