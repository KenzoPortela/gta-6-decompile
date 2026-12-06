#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14008c510_2 s_140088fc0_1
#define s_14008a060_0 s_140088ff0_0
#define s_14008a370_0 s_140088ff0_0
#define s_14008afe0_0 s_140088ff0_0
#define s_14008bea0_0 s_140088ff0_0
#define s_14008a060_1 s_14006eb50_1
#define s_14008a370_32 s_14008a060_32
#define s_14008afe0_32 s_14008a060_32
#define s_14008bea0_16 s_14008a060_32
#define s_14008a710_32 s_140088aa0_34
#define s_14008a710_34 s_140014c20_0
#define s_14008a710_35 s_140003a10_33
#define s_14008afe0_33 s_140001140_32
#define s_14008b390_0 s_140014c20_0
#define s_14008b390_32 s_140001550_32
#define s_14008b390_33 s_140003a10_33
#define s_14008b390_34 s_140003fc0_33
#define s_14008b390_35 s_140003a10_33
#define s_14008c3a0_0 s_140004ce0_1
#define s_14008c4b0_0 s_1400095e0_32
#define s_14008c510_32 s_140006c10_32

struct s_140088fc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088fc0_0) == 32, "");
struct s_140088fc0_1 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088fc0_1) == 37, "");
struct s_140088ff0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088ff0_0) == 56, "");
struct s_140088ff0_3 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[6];
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[50];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint16_t f0x48_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088ff0_3) == 74, "");
struct s_140089a50_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140089a50_32) == 8, "");
struct s_14008a060_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[204];
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[16];
            uint32_t f0xfc_32;
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint8_t _pad_0x104[4];
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad_0x10c[148];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[8];
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[8204];
            uint32_t f0x21c4_32;
            uint8_t _pad_0x21c8[8204];
            uint32_t f0x41d4_32;
            uint8_t _pad_0x41d8[49308];
            uint16_t f0x10274_16;
            uint8_t _pad_0x10276[40974];
            uint32_t f0x1a284_32;
            uint8_t _pad_0x1a288[320];
            uint64_t f0x1a3c8_64;
            uint32_t f0x1a3d0_32;
            uint8_t _pad_0x1a3d4[4];
            uint32_t f0x1a3d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66164];
            uint32_t f0x10274_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008a060_32) == 107484, "");
struct s_14008a710_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008a710_33) == 10, "");
struct s_14008ace0_0 {
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ace0_0) == 440, "");
struct s_14008ace0_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ace0_2) == 6, "");
struct s_14008afe0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008afe0_34) == 48, "");
struct s_14008b750_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[132];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b750_0) == 200, "");
struct s_14008b800_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b800_0) == 200, "");
struct s_14008ba10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ba10_0) == 40, "");
struct s_14008bad0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008bad0_0) == 32, "");
struct s_14008bea0_32 {
    uint8_t _pad_0x0[66164];
    uint32_t f0x10274_32;
    uint8_t _pad_0x10278[40972];
    uint32_t f0x1a284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008bea0_32) == 107144, "");

struct s_140088fc0_0;
struct s_140088fc0_1;
struct s_140088ff0_0;
struct s_140088ff0_3;
struct s_140088ff0_0;
struct s_14006eb50_1;
struct s_140088ff0_0;
struct s_14008ace0_0;
struct s_14008ace0_2;
struct s_140088ff0_0;
struct s_140014c20_0;
struct s_14008b750_0;
struct s_14008b800_0;
struct s_14008ba10_0;
struct s_14008bad0_0;
struct s_140088ff0_0;
struct s_140004ce0_1;
struct s_1400095e0_32;
struct s_140088fc0_1;

void sub_140088fc0(struct s_140088fc0_0 *a1, struct s_140088fc0_1 *a2);
void sub_140088ff0(struct s_140088ff0_0 *a1, int32_t a2, uint32_t a3, struct s_140088ff0_3 *a4);
void sub_140089a50(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6);
void sub_14008a060(struct s_14008a060_0 *a1, struct s_14008a060_1 *a2, uint32_t a3, uint32_t a4);
void sub_14008a370(struct s_14008a370_0 *a1, int32_t a2, uint64_t a3);
void sub_14008a710(uint16_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5);
uint64_t sub_14008ace0(struct s_14008ace0_0 *a1, uint16_t a2, struct s_14008ace0_2 *a3, int32_t a4);
uint32_t sub_14008afe0(struct s_14008afe0_0 *a1, uint64_t a2, uint64_t a3);
void sub_14008b390(struct s_14008b390_0 *a1, void *a2, void *a3);
void sub_14008b750(struct s_14008b750_0 *a1);
void sub_14008b800(struct s_14008b800_0 *a1);
void sub_14008b9c0(void *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_14008ba10(struct s_14008ba10_0 *a1, uint16_t a2);
void sub_14008bad0(struct s_14008bad0_0 *a1, void *a2, uint64_t a3);
void sub_14008bea0(struct s_14008bea0_0 *a1, void *a2);
void sub_14008c3a0(struct s_14008c3a0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4);
void sub_14008c4b0(struct s_14008c4b0_0 *a1, uint16_t a2);
void sub_14008c510(void *a1, uint16_t a2, struct s_14008c510_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
