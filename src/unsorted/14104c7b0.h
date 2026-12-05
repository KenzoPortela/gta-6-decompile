#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104c7b0_42 s_1400016d0_33
#define s_14104c7b0_0 s_140d03110_0
#define s_14104de60_0 s_140d03110_0
#define s_14104dfc0_0 s_140d03110_0
#define s_14104c7b0_32 s_140002320_36
#define s_14104c7b0_36 s_1400019e0_34
#define s_14104c7b0_37 s_14001a900_38
#define s_14104c7b0_39 s_140001440_34
#define s_14104c7b0_40 s_14000b5b0_33
#define s_14104c7b0_41 s_140001440_34
#define s_14104c7b0_43 s_14000b5b0_33
#define s_14104c7b0_44 s_1400262f0_0
#define s_14104c7b0_45 s_1402720a0_2
#define s_14104c7b0_49 s_14005bce0_43
#define s_14104c7b0_50 s_140001440_34
#define s_14104c7b0_52 s_14005bce0_43
#define s_14104c7b0_53 s_140001440_34
#define s_14104c7b0_55 s_14005bce0_43
#define s_14104c7b0_56 s_140001440_34
#define s_14104c7b0_58 s_14005bce0_43
#define s_14104c7b0_59 s_140001440_34
#define s_14104c7b0_60 s_140003ab0_36
#define s_14104e6c0_0 s_14104de00_0
#define s_14104df20_32 s_140001440_34
#define s_14104dfc0_32 s_14003d350_38
#define s_14104e020_32 s_140002320_36

struct s_14104c7b0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_33) == 61, "");
struct s_14104c7b0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[9];
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_34) == 178, "");
struct s_14104c7b0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_35) == 80, "");
struct s_14104c7b0_38 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t _pad_0x6[26];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[36];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_38) == 104, "");
struct s_14104c7b0_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_46) == 100, "");
struct s_14104c7b0_47 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_47) == 100, "");
struct s_14104c7b0_48 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_48) == 48, "");
struct s_14104c7b0_51 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_51) == 56, "");
struct s_14104c7b0_54 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_54) == 64, "");
struct s_14104c7b0_57 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c7b0_57) == 72, "");
struct s_14104de00_0 {
    uint8_t _pad_0x0[31280];
    uint8_t f0x7a30_8;
    uint8_t _pad_0x7a31[34];
    uint8_t f0x7a53_8;
    uint8_t _pad_0x7a54[4];
    uint32_t f0x7a58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de00_0) == 31324, "");

struct s_140d03110_0;
struct s_14104de00_0;
struct s_140d03110_0;
struct s_140d03110_0;
struct s_14104de00_0;

extern uint32_t g_147c36690;
extern uint64_t g_147c36698;

uint64_t sub_14104c7b0(struct s_14104c7b0_0 *a1);
int8_t sub_14104de00(struct s_14104de00_0 *a1);
uint64_t sub_14104de60(struct s_14104de60_0 *a1, void *a2, uint8_t a3);
void *sub_14104df20(uint8_t a1, uint32_t a2);
float sub_14104dfc0(struct s_14104dfc0_0 *a1);
void *sub_14104e020(uint32_t a1);
void sub_14104e080(void *a1, void *a2, uint64_t a3, uint32_t a4);
void sub_14104e6c0(struct s_14104e6c0_0 *a1);

#ifdef __cplusplus
}
#endif
