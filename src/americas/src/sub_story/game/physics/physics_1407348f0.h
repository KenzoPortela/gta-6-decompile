#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140734ce0_36 s_14002cd70_36
#define s_140734ce0_33 s_14002cd70_38
#define s_1407349a0_2 s_140164480_33
#define s_1407349a0_32 s_140049ac0_32
#define s_1407349a0_33 s_14004a9e0_33
#define s_140734ce0_1 s_14000e2a0_37
#define s_140734ce0_32 s_140001550_32
#define s_140734ce0_35 s_14002cd70_35
#define s_140734ce0_37 s_140007340_32
#define s_140734ce0_38 s_1400095a0_32
#define s_140734ce0_39 s_1400095e0_32

struct s_1407349a0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[26];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407349a0_34) == 68, "");
struct s_1407349a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407349a0_35) == 432, "");
struct s_1407349a0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407349a0_36) == 54, "");
struct s_140734ce0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[21];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[10];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[92];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[4];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734ce0_34) == 200, "");
#define s_1407348f0_32 class_1462e68f0
#define s_1407348f0_33 class_1462e68f0

struct class_146208640;
struct class_146535930;
struct class_146545240;
struct s_140164480_33;
struct s_14000e2a0_37;


#ifdef __cplusplus
}
#endif
