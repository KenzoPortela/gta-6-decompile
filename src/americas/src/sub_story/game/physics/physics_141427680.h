#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141427680_1 s_14002ca80_1
#define s_141427680_32 s_14031a940_35
#define s_141427680_34 s_1406d9590_34
#define s_141427680_39 s_1405f1350_35
#define s_141427680_40 s_140433960_32

struct s_141427680_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427680_33) == 108, "");
struct s_141427680_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[12];
            union { uint32_t f0x34_32; float f0x34_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427680_37) == 56, "");
struct s_141427680_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[132];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427680_38) == 180, "");
struct s_141427680_41 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[156];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427680_41) == 180, "");
#define s_141427680_0 class_1463e5de0
#define s_141427680_35 class_14667b160
#define s_141427680_36 class_14667b160

struct class_1463e5de0;
struct s_14002ca80_1;

void sub_141427680(struct class_1463e5de0 *a1, struct s_141427680_1 *a2);

#ifdef __cplusplus
}
#endif
