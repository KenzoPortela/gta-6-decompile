#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c51940_32 s_1400016d0_33
#define s_140c521a0_33 s_1400016d0_33
#define s_140c516c0_32 s_140067900_33
#define s_140c516c0_33 s_14000bb80_34
#define s_140c51880_32 s_14003d350_38
#define s_140c51b50_33 s_140609a20_1
#define s_140c51e40_32 s_140001440_34
#define s_140c52100_2 s_140c52100_1
#define s_140c52100_32 s_140001440_32
#define s_140c52100_33 s_140001440_32
#define s_140c521a0_32 s_1400027a0_34
#define s_140c521a0_34 s_14003eee0_32
#define s_140573450_0 s_1405733c0_1
#define s_145224ba0_1 s_1400016d0_33

struct s_140c516c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3376];
    uint64_t f0xd40_64;
    uint8_t _pad_0xd48[124];
    uint32_t f0xdc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c516c0_0) == 3528, "");
struct s_140c51880_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51880_1) == 116, "");
struct s_140c51940_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51940_1) == 124, "");
struct s_140c51940_2 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51940_2) == 21, "");
struct s_140c51b50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51b50_32) == 26, "");
struct s_140c51e40_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint16_t f0x50_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51e40_33) == 82, "");
struct s_140c52100_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[13];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c52100_1) == 82, "");
struct s_140c521a0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c521a0_1) == 56, "");
#define s_140c52080_0 class_146377070
#define s_140c51b50_0 class_14653df10
#define s_140c51d80_0 class_14653df10
#define s_140c52060_0 class_14653f5f0

struct class_14653f5f0;
struct s_1405733c0_1;
struct s_140c516c0_0;
struct s_140c51880_1;
struct s_140c51940_1;
struct s_140c51940_2;
#define s_140c51b50_0 class_14653df10
struct class_14653df10;
#define s_140c51d80_0 class_14653df10
struct class_14653df10;
struct s_140c52100_1;
struct s_140c52100_1;
struct s_140c521a0_1;
struct s_1400016d0_33;

extern const uint8_t g_1462b5f94[];
extern uint64_t g_1492de800;
extern uint8_t g_1492de808[];

void sub_140c516c0(struct s_140c516c0_0 *a1);
void sub_140c51880(uint64_t a1, struct s_140c51880_1 *a2, uint8_t a3);
void sub_140c51940(uint64_t a1, struct s_140c51940_1 *a2, struct s_140c51940_2 *a3, uint32_t a4);
void sub_140c51b50(struct s_140c51b50_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5);
void sub_140c51d60(void *a1, int32_t a2);
void sub_140c51d80(struct s_140c51d80_0 *a1, int32_t a2);
int8_t sub_140c51dd0(void *a1, void *a2, uint16_t a3, float a4);
int32_t class_14653f5f0__vf16(uint64_t a1, struct s_140c52100_1 *a2, struct s_140c52100_2 *a3);
void sub_140c521a0(uint64_t a1, struct s_140c521a0_1 *a2);

#ifdef __cplusplus
}
#endif
