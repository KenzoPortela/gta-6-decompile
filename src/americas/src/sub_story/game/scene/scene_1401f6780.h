#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f6780_1 s_1401936f0_32
#define s_1401f6780_34 s_1401936f0_33
#define s_1401f6780_32 s_140001440_32
#define s_1401f6780_33 s_1400ff240_0
#define s_1401f6780_36 s_140003340_34
#define s_1401f6780_37 s_1400095a0_32
#define s_1401f6780_39 s_14003d350_38
#define s_1401f6780_41 s_14012c050_35
#define s_1401f6780_42 s_140003340_34
#define s_1401f6780_43 s_1400095a0_32
#define s_1401f6780_45 s_140003340_34
#define s_1401f6780_46 s_140003340_34
#define s_1401f6780_47 s_140086830_45
#define s_1401f6780_48 s_1401a3360_32
#define s_1401f6780_51 s_1400955c0_34
#define s_1401f6780_53 s_1401bd830_32
#define s_1401f6780_54 s_140014c20_0
#define s_1401f6780_55 s_1400955c0_34
#define s_1401f6780_57 s_140086830_45
#define s_1401f6780_58 s_140086830_45

struct s_1401f6780_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[12];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t f0x40_8;
            uint8_t _pad_0x41[11];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[32];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[12];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[68];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint32_t f0xe8_32;
            union { uint32_t f0xec_32; float f0xec_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint64_t f0xe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_35) == 240, "");
struct s_1401f6780_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[84];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[1];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_38) == 343, "");
struct s_1401f6780_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_40) == 40, "");
struct s_1401f6780_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[317];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_44) == 343, "");
struct s_1401f6780_49 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_49) == 64, "");
struct s_1401f6780_50 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_50) == 114, "");
struct s_1401f6780_52 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_52) == 228, "");
struct s_1401f6780_56 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6780_56) == 64, "");

struct s_1401936f0_32;

void sub_1401f6780(uint64_t a1, struct s_1401f6780_1 *a2);

#ifdef __cplusplus
}
#endif
