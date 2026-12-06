#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095d130_33 s_140049600_0
#define s_14095d130_34 s_140049600_0
#define s_14095d130_35 s_140049600_0
#define s_14095d510_34 s_140049600_0
#define s_14095d130_16 s_1402018a0_1
#define s_14095d130_32 s_1400535c0_34
#define s_14095d450_32 s_140433960_32
#define s_14095d490_32 s_140001440_34
#define s_14095d610_0 s_14095d510_32
#define s_14095d510_33 s_140150220_32
#define s_14095d620_16 s_1402018a0_1
#define s_14095d620_32 s_140380600_32
#define s_14095d620_33 s_140001440_32
#define s_14095d620_35 s_1407c0f30_34
#define s_14095d620_36 s_1407c0f30_34
#define s_14095d620_38 s_14095d620_37

struct s_14095d510_32 {
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d510_32) == 624, "");
struct s_14095d620_1 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
    uint8_t _pad_0x46c[4];
    union { uint32_t f0x470_32; float f0x470_f32; };
    union { uint32_t f0x474_32; float f0x474_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d620_1) == 1144, "");
struct s_14095d620_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d620_34) == 268, "");
struct s_14095d620_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d620_37) == 265, "");
struct s_14095dc80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[156];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[8];
            uint64_t f0x108_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[226];
            uint8_t f0xe2_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095dc80_32) == 272, "");
struct s_14095dc80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[716];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095dc80_33) == 800, "");
#define s_14095d130_0 class_146706bf0
#define s_14095d620_0 class_146707380
#define s_14095dc80_0 class_146707380

struct class_1467071a0;
struct class_146707380;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1402018a0_1;
struct s_14095d510_32;
struct s_14095d620_1;
struct s_1402018a0_1;

void *sub_14095d490(uint32_t a1, uint32_t a2, uint8_t a3);
void sub_14095d610(struct s_14095d610_0 *a1);
int8_t sub_14095dc80(struct class_146707380 *a1);
int8_t sub_14095dd30(uint32_t a1);

#ifdef __cplusplus
}
#endif
