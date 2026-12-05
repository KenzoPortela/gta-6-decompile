#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6cf70_0 s_140c6cd70_0
#define s_140c6cd70_32 s_14002d130_34
#define s_140c6cd70_33 s_140003ab0_36
#define s_140c6cd70_34 s_14006aff0_33
#define s_140c6cf70_34 s_14006aff0_33
#define s_140c6cf70_35 s_140217560_34
#define s_140c6cf70_38 s_1405e70b0_42
#define s_140c6e410_1 s_140c6e030_1
#define s_140c6e030_2 s_14003bf10_33
#define s_144e16d40_0 s_1401a1530_0
#define s_1453182b0_0 s_1400016d0_33

struct s_140c6cd70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[1308];
    uint32_t f0x544_32;
    uint8_t _pad_0x548[784];
    uint8_t f0x858_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cd70_0) == 2137, "");
struct s_140c6cef0_0 {
    uint8_t _pad_0x0[2128];
    union { uint32_t f0x850_32; float f0x850_f32; };
    union { uint32_t f0x854_32; float f0x854_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cef0_0) == 2136, "");
struct s_140c6cf70_3 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cf70_3) == 12, "");
struct s_140c6cf70_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cf70_33) == 141, "");
struct s_140c6cf70_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cf70_36) == 24, "");
struct s_140c6cf70_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1324];
    uint32_t f0x544_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cf70_37) == 1352, "");
struct s_140c6e030_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6e030_1) == 28, "");
struct s_140c6e410_0 {
    uint8_t _pad_0x0[2128];
    union { uint32_t f0x850_32; float f0x850_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6e410_0) == 2132, "");
#define s_140c6cf70_32 class_146699e40

struct s_140c6cd70_0;
struct s_140c6cef0_0;
struct s_140c6cd70_0;
struct s_140c6cf70_3;
struct s_140c6e030_1;
struct s_14003bf10_33;
struct s_140c6e410_0;
struct s_140c6e030_1;
struct s_1401a1530_0;
struct s_1400016d0_33;

extern const uint8_t g_146177838[];

void sub_140c6cd70(struct s_140c6cd70_0 *a1);
float sub_140c6cef0(struct s_140c6cef0_0 *a1);
void sub_140c6cf70(struct s_140c6cf70_0 *a1, uint64_t a2, void *a3, struct s_140c6cf70_3 *a4, uint64_t a5);
uint128_t sub_140c6df50(uint8_t a1, void *a2);
uint128_t sub_140c6df80(uint8_t a1, void *a2);
void *sub_140c6dfb0(struct s_1453182b0_0 *a1, uint32_t a2);
void sub_140c6dfd0(struct s_144e16d40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
float sub_140c6e030(struct s_140c6e410_0 *a1, struct s_140c6e030_1 *a2, struct s_140c6e030_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13);
void sub_140c6e410(struct s_140c6e410_0 *a1, struct s_140c6e410_1 *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7);
void sub_140c6e530(void *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif
